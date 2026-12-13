class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < s.length(); i += 2){
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};

// class Solution {
// public:
//     void helper(string& s, int i) {
//         if (i >= s.length())
//             return; // Base case: Agar index `i` string ke length se bada ho
//                     // jaye, to recursion stop karo

//         s[i] = s[i - 1] + (s[i] - '0'); // Current digit ko uske previous
//                                         // character ke basis par shift karo

//         helper(s, i + 2); // Agle digit ke liye recursion call karo (har dusre
//                           // index par kaam kar rahe hain)
//     }

//     string replaceDigits(string s) {
//         helper(s, 1); // Recursion ko index 1 se start karo (kyunki even indices
//                       // par characters hote hain)
//         return s;
//     }
// };
