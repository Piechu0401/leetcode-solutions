class Solution {
public:
    inline const int minimumSumSubarray(
        vector<int>& __ns, 
        int& __l, 
        int& __r
    ) const noexcept {
        int __res{INT_MAX};

        for( char __len = __l; __len <= __r; ++__len ) {
            int __s{};

            for( char __i{}; __i < __len; ++__i ) __s += __ns[__i];

            __res = ( __s > 0 && __s < __res ? __s : __res);

            for( char __i = __len; __i < __ns.size(); ++__i ) {
                __s += __ns[__i] - __ns[__i - __len];
                __res = ( __s > 0 && __s < __res ? __s : __res);
            
            }

            // cout << __res << "\n";

        }

        return ( __res == INT_MAX ? -1 : __res );
        
    }
};