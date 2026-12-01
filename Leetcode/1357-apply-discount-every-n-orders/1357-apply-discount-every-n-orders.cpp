class Cashier {
public:
    int count,n,discount;
    unordered_map<int,int> price;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        count = 0;
        for(int i=0;i<prices.size();i++)
            price[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0.0;
        for(int i=0;i<product.size();i++)
            bill += price[product[i]]*amount[i];
        count++;
        if(count==n){
            count = 0;
            bill = bill * ((100.0 - discount) / 100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */