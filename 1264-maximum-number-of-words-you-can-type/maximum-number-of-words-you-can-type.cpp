class Solution {
public:
    int canBeTypedWords(string text, string brokenLetters) {
        bool broken[26]={false};
        for(char c:brokenLetters){
            broken[c-'a']=true;
        }
        int valid=true;
        int ans=0;
        for(int i=0;i<text.size();i++){
            if(text[i]==' '){
            if(valid)ans++;
            valid=true;}
            else if(broken[text[i]-'a'])valid=false;
        }
        if(valid)ans++;
        return ans;
    }
};