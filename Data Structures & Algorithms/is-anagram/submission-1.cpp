class Solution {
public:
    bool isAnagram(string s, string t) {
      unordered_map<char,int> freq1;
      unordered_map<char,int> freq2;
      int n = s.length();
      int m = t.length();
      if(n!=m){
        return false;
      }
      for(int i=0;i<n;i++){
        freq1[s[i]]++;
        freq2[t[i]]++;
      }
      for(int i=0;i<n;i++){
        if(freq1[s[i]]!=freq2[s[i]]){
            return false;
        }
      }

      return true;
    }
};
