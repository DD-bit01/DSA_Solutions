class Solution {
public:
    string replaceDigits(string s) {
        
    for(int i=0;i<s.size();i++){
     if(isdigit(s[i])){
        char temp=s[i-1];
        int num = s[i] - '0';
        s[i] = temp + num;
     }


    }
return s;

    }
};