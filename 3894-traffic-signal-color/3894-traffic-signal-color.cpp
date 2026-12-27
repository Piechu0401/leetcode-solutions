class Solution {
public:
    inline const string trafficSignal(
        int& __t
    ) const noexcept {
        return
            !__t ? "Green" :\
            __t == 30 ? "Orange" :\
            __t > 30 && __t <= 90 ? "Red" : "Invalid";
        
    }
};