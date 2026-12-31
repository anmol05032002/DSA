class Solution {
public:
    string reverseWords(string s) {
        vector<string> vec;
        int n = s.length();

        string str = "";

        for(int i = 0; i<n; i++){
            char c = s[i];

            if(c != ' '){
                str += c;
            }
            else{
                if(str != ""){
                    vec.push_back(str);
                    str = "";
                }
            }
        }

        
        if(str != ""){
            vec.push_back(str);
        }

        int m = vec.size();

        int i = 0;
        int j = m-1;

        while(i < j){
            swap(vec[i], vec[j]);
            i++;
            j--;
        }

        string ans = "";

        for(int i = 0; i<m; i++){
            ans += vec[i];

            if(i != m-1){
                ans += " ";
            }
        }

        return ans;
    }
};