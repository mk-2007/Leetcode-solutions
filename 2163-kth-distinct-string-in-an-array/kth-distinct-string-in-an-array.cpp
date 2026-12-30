class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        for(int i = 0; i < n; i++){
            string c = arr[i];
            if(c == "") continue;
            bool found = false;
            for(int j = i+1; j < n; j++){
                if(arr[j] == arr[i]){
                    found = true;
                    arr[j] = "";
                }
            }
            if(found) arr[i] = "";
        }
        int count = 0;
        int index;
        for(int i = 0; i < n; i++){
            if(arr[i] == "") continue;
            else{
                count++;
                index = i;
                if(count == k) break;
            }
        }
        if(count < k) return "";
        return arr[index];
    }
};