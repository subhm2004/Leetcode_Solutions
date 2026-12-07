class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;
        vector<int>mark(n,0);

        for(int i=0;i<n;i++){
            if(hamsters[i] == 'H'){

                if(i-1 >= 0 && mark[i-1] == 1) continue;

                if(i+1 < n && hamsters[i+1] != 'H'){
                    mark[i+1] = 1;
                    ans++;
                }
                else if(i-1 >= 0 && hamsters[i-1] == '.'){
                    mark[i-1] = 1;
                    ans++;
                }
                else{
                    return -1;
                }
            }
        }
        return ans;
    }
};