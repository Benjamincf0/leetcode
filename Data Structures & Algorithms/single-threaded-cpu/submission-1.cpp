#include <queue>
#include <vector>
#include <functional>
#include <algorithm>

class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        for (size_t i = 0; i < tasks.size(); i++) {
            tasks[i].push_back(i);
        }

        sort(tasks.rbegin(), tasks.rend());

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;

        long long cur_time = 0;
        vector<int> res;
        res.reserve(tasks.size());

        while (!tasks.empty() || !minHeap.empty()) {
            while (tasks.size() > 0 && cur_time >= tasks.back()[0]) {
                auto task = move(tasks.back());
                tasks.pop_back();
                minHeap.push(make_pair(task[1], task[2]));
            }

            if (minHeap.size() == 0) {
                cur_time = tasks.back()[0];
                continue;
            }

            auto cur_task = minHeap.top();
            cur_time += cur_task.first;
            minHeap.pop();

            res.push_back(cur_task.second);
        }
        return res;
    }
};