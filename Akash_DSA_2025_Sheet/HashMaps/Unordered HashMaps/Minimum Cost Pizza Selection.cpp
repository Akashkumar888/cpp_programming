
class Solution {
	public:
	unordered_map<int, int> mp;
	int minimumCost(int x, int s, int m, int l, int cs, int cm, int cl) {
		if (x <= 0)
			return 0;
		if (mp.find(x) != mp.end())
			return mp[x];
		return mp[x] = min({
			minimumCost(x - s, s, m, l, cs, cm, cl) + cs,
			minimumCost(x - m, s, m, l, cs, cm, cl) + cm,
			minimumCost(x - l, s, m, l, cs, cm, cl) + cl
		});
	}
};