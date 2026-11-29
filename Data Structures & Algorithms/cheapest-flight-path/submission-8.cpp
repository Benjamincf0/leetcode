class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        std::vector<int> prev_costs;
        std::vector<int> costs;

        for (int i = 0; i < n; i++) {
            prev_costs.push_back(INT_MAX);
            costs.push_back(INT_MAX);
        }

        prev_costs[src] = costs[src] = 0;

        for (int i = 0; i < k+1; i++) {
            
            for (int j = 0; j < flights.size(); j++) {
                int from_j = flights[j][0];
                int to_j = flights[j][1];
                int price_j = flights[j][2];
                if (prev_costs[from_j] < INT_MAX) {
                    costs[to_j] = std::min(costs[to_j], prev_costs[from_j]+price_j);
                }
            }
            prev_costs.swap(costs);
            
        }

        return prev_costs[dst] == INT_MAX?-1:prev_costs[dst];
    }
};