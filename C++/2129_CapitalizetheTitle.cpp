class Solution {
public:
    string capitalizeTitle(string title) {
        int j = 0;
        string res;
        for(int i = 0; i <= title.size(); i++){
            if(title[i] == ' ' || i == title.size()){
                if(i - j >= 3){
                    title[j] = toupper(title[j]);
                }
                j = i + 1;
            }  
            else title[i] = tolower(title[i]);          
        }
        title[title.size() - 1] = tolower(title[title.size() - 1]);
        return title;
    }
};