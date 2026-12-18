class Solution {
public:
    int lengthOfLastWord(string s) {
        int cnt=0;
        bool ans;
        ans=false;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]==' '&& ans == false){
                continue;
            }
            else if(s[i]!=' '){
                cnt++;
                ans=true;
            }
            else{
                break;
            }

        }
        return cnt;
    }
};