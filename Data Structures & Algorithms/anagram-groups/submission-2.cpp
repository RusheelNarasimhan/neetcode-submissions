class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        vector<vector<string>> result;
        unordered_set<string> check;
        unordered_map<string,int> index;

        for(int i = 0; i < strs.size(); i++){

            string key = strs[i];
            sort(key.begin(), key.end());

            if(check.count(key)){
                result[index[key]].push_back(strs[i]);
                // Add strs[i] to the existing group
                // Use index[key] to find the group

            }
            else{
                check.insert(key);
                vector<string> newGroup;
                index[key] = result.size();
                result.push_back(newGroup);
                result[index[key]].push_back(strs[i]);
                
                // Insert key into check
                // Map key to result.size()
                // Create a new group containing strs[i]

            }
        }

        return result;
    }
};