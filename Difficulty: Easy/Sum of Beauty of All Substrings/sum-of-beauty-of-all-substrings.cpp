class Solution {
  public:
    int solve(string tmp){
        unordered_map<char,int>freq;
        for(int i=0;i<tmp.size();i++){
            freq[tmp[i]]++;
        }
        int maxfreq=0,minfreq=INT_MAX;
        for(auto it:freq){
            maxfreq=max(maxfreq,it.second);
            minfreq=min(minfreq,it.second);
        }
        return maxfreq-minfreq;
    }
    int beautySum(string &s) {
        // code here
        int n=s.size();
        int res=0;
        for(int i=0;i<n;i++){
            // string tmp="";
            int cnt[26]={0};
            for(int j=i;j<n;j++){
                // tmp+=s[j];
                // res+=solve(tmp);
                cnt[s[j]-'a']++;
                int maxi=0,mini=INT_MAX;
                for(int k=0;k<26;k++){
                    if(cnt[k]>0){
                        maxi=max(maxi,cnt[k]);
                        mini=min(mini,cnt[k]);
                    }
                }
                res+=maxi-mini;
            }
        }
        return res;
    }
};