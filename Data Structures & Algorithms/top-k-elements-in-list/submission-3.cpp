class Solution {
public:
    /*
    - input: array of nums, int k
    - output: array of nums, containing the most freq elems

    - iterate thru nums
    - when i see a num, ask:
        - have i seen this before?
            - if not and if my top_k is size() < k, it goes into top_k
            - if i have seen it before
                - is it in top_k? if so, increment
                - if not, should it be?
                    - is it greater than all elems in top_k, or is size() < k?
                        - if yes, add
                        - if no, continue

    */
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freqs;
        vector<int> res;
        priority_queue<pair<int, int>, vector<pair<int, int>>,
         greater<pair<int, int>>> top_k;

        for (int n : nums)
            freqs[n]++;
        
        for (auto it = freqs.begin(); it != freqs.end(); ++it) {
            int val = it->first;
            int freq = it->second;

            if (top_k.size() < k) 
                top_k.push(make_pair(freq, val));
            else if (top_k.top().first < freq){
                if (top_k.size() == k)
                    top_k.pop();
                top_k.push({freq, val});
            }
        }
        
        while (!top_k.empty()) {
            res.push_back(top_k.top().second);
            top_k.pop();
        }
        
        return res;
        
    }
};
