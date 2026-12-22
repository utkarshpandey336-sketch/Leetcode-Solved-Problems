class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        vector<int>ans(n2,-1);
        stack<int>st;
        for(int i=n2-1;i>=0;i--){
           while(!st.empty()&&st.top()<=nums2[i]){
             st.pop();
           }
           if(!st.empty()){
            ans[i]=st.top();
           }
           st.push(nums2[i]);
        }
        int a=0;
        int b=0;
        vector<int>ans1(n1,-1);
        while(a<n1&&b<n2){
            if(nums1[a]==nums2[b]){
                ans1[a]=ans[b];
                a++;
                b = 0;
            }
            else{
                b++;
            }
        }
        return ans1;
    }
};