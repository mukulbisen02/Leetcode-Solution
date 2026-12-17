class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        unordered_map<char, int> freq;
        unordered_map<char, int> freeSeat;

        for (char c : tasks) {
            freq[c]++;
            freeSeat[c] = 1;
        }

        priority_queue<pair<int, char>>
            maxHeap; // Heap by default maxheap hota hai

        for (auto i : freq) {
            maxHeap.push({i.second, i.first});
        }

        int seat = 1;

        while (!maxHeap.empty()) {

            vector<pair<int, char>> pulled;

            while (!maxHeap.empty()) {

                pair<int, char> p = maxHeap.top();
                maxHeap.pop();

                if (freeSeat[p.second] <= seat) {
                    if (p.first > 1) {
                        maxHeap.push({p.first - 1, p.second});
                        freeSeat[p.second] = seat + n + 1;
                    }
                    break;
                } else {
                    pulled.push_back(p);
                }
            }
            for (int i = 0; i < pulled.size(); i++) {
                maxHeap.push(pulled[i]);
            }
            seat++;
        }
        return seat - 1;
    }
};