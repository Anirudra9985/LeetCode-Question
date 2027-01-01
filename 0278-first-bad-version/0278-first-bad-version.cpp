// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        auto version = views::iota(1,n);
        return ranges:: lower_bound(version,true,{},isBadVersion) - version.begin()+1;
    }
};