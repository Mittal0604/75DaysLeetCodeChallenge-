class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
      int sm = 0;
      for (string s : operations){
        if(s == "--X" || s == "X--") sm -= 1;
        else if(s == "++X" || s == "X++") sm += 1;
      }
      return sm;  
    }
};