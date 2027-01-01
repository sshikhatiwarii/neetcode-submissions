// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
public:
    vector<vector<Pair>> insertionSort(vector<Pair>& arr) {
        vector<vector<Pair>> result;
        int n = arr.size();

        if (n == 0) return result;

        result.push_back(arr);

        for (int i = 1; i < n; i++){
            Pair curr = arr[i];
            int prev = i - 1;

            while (prev >= 0 && arr[prev].key > curr.key){
                arr[prev + 1] = arr[prev];
                prev--;
            }

            arr[prev + 1] = curr;
            result.push_back(arr);
        }
        
        return result;
    }
};
