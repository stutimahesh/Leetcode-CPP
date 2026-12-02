class Solution {
public:
    int lengthOfLastWord(string s) {
        int n= s.size();
        int count=0;
        int result=0;
        for(int i=0; i<n; i++){
            if(s[i]==' ') count=0;
            else count++;
            if(count!=0) result=count;
        }
        return result;
    }
};

//Traversing from back of the array
class Solution {
public:
    int lengthOfLastWord(string s) {
        int n= s.length();
        int i=n-1;
        int len=0;
        while(i>=0 && s[i]==' '){
            i--;
        }
        while(i>=0 && s[i]!=' '){
            i--;
            len++;
        }
        return len;
    }
};