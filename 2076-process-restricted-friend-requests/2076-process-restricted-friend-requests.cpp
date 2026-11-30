class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        auto find = [&](int i) {
            while (parent[i] != i) i = parent[i] = parent[parent[i]];
            return i;
        };

        vector<bool> result;
        for (auto& request : requests) {
            int u = find(request[0]), v = find(request[1]);
            bool ok = ranges::none_of(restrictions, [&](auto& restriction) {  // no restriction has one person in each group
                int x = find(restriction[0]), y = find(restriction[1]);
                return (x == u && y == v) || (x == v && y == u);
            });
            if (ok) parent[v] = u;  // the two groups join
            result.push_back(ok);
        }
        return result;
    }
};