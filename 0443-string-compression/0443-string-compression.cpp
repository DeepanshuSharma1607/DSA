class Solution {
public:
    int compress(vector<char>& chars) {
        vector<char>res;
        int i=0;
        int j=0;
        while(i<chars.size()){
            char ch=chars[i];
            int len=0;
            while(i<chars.size() && chars[i]==ch){
                len++;
                i++;
            }
            chars[j++]=ch;
            if(len>1){
                for(char dig : to_string(len)){
                    chars[j++]=dig;
                }
            } 
        }
        for(char ch : res) cout<<ch<<" ";
        return j;
    }
};