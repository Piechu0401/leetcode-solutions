class Solution {
public:
    inline const vector<int> toggleLightBulbs(
        const vector<int>& __bs
    ) const noexcept {
        vector<int> __res;
        unordered_map<char, char> __um;

        for( auto& __b : __bs ) __um[__b] = !__um[__b];

        for( auto& __u : __um )
            if( __u.second ) __res.emplace_back( __u.first );

        sort( __res.begin(), __res.end() );

        return __res;
        
    }

};