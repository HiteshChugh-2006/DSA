class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>s1(nums1.begin(),nums1.end());
        unordered_set<int>s2(nums2.begin(),nums2.end());
        vector<int>Nums1;
        vector<int>Nums2;

        for(int x:s1){
            if(s2.find(x)==s2.end()){
                Nums1.push_back(x);
            }
        }
        for(int x:s2){
            if(s1.find(x)==s1.end()){
                Nums2.push_back(x);
            }
        }
        return {Nums1,Nums2};
    }
};