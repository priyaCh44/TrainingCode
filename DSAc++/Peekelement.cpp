#include <vector>
using namespace std;

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& A) {
        int st = 1, end = A.size() - 2; // पहले और आखिरी इंडेक्स को छोड़कर सर्च करें
        
        while (st <= end) {
            int mid = st + (end - st) / 2; // मिड पॉइंट निकालें
            
            // अगर मिड वाला एलिमेंट दोनों साइड से बड़ा है तो यही पीक इंडेक्स है
            if (A[mid - 1] < A[mid] && A[mid] > A[mid + 1]) {
                return mid;
            }
            // अगर मिड के बाईं तरफ का एलिमेंट छोटा है तो पीक दाईं तरफ होगा
            else if (A[mid - 1] < A[mid]) { 
                st = mid + 1;
            }
            // वरना पीक बाईं तरफ होगा
            else {
                end = mid - 1;
            }
        }
        
        return -1; // अगर कोई पीक ना मिले (हालांकि यह केस नहीं आएगा)
    }
};
