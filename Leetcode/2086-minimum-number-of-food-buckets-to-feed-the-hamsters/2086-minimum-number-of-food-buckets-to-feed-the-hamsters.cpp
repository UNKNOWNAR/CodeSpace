class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        for(int i=0;i<n;i++){
            if(i>0&&i<n-1&&hamsters[i]=='H'&&hamsters[i+1]=='H'&&hamsters[i-1]=='H')
                return -1;
        }
        if(hamsters==".")
            return 0;
        if(n==1||(hamsters[0]=='H'&&hamsters[1]=='H')||(hamsters[n-2]=='H'&&hamsters[n-1]=='H'))
            return -1;
        int d = 0;
        for(int i=0;i<n;i++){
            if(i>0&&i<n-1&&hamsters[i]=='.'&&hamsters[i+1]=='H'&&hamsters[i-1]=='H'){
                d++;
                hamsters[i] = 'D';
                hamsters[i+1] = 'h';
                hamsters[i-1] = 'h';
            }
        }
        for(int i=0;i<n;i++){
            if((i<n-1&&hamsters[i]=='H'&&hamsters[i+1]=='.')||(i>0&&hamsters[i]=='H'&&hamsters[i-1]=='.')){
                d++;
                hamsters[i] = 'D';
            }
        }
        return d;
    }
};