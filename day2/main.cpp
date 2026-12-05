#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main() {
  ifstream file("input.txt");
  if (!file.is_open()) {
    cout << "File not found!";
    return 1;
  }

  string data;
  getline(file, data);

  int pos[256] = {};
  pos['r'] = 0;
  pos['o'] = 1;
  pos['y'] = 2;
  pos['g'] = 3;
  pos['b'] = 4;
  pos['v'] = 5;

  long long total = 0;
  int idx = 0;

  for (unsigned char c : data) {
    int i = pos[c]; // target position
    int d;

    if (i > idx) {
      // target is ahead of us in the cycle, no wrap needed
      d = i - idx;
    } else if (i < idx) {
      // target is behind us, so go to the end, wrap to r, then forward
      d = (6 - idx) + i;
    } else {
      // same color: next one is a full lap away
      d = 6;
    }

    total += d;
    idx = i;
  }

  cout << total << endl;
}

// #include <fstream>
// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// int main() {
//   ifstream file("input.txt");

//   if (!file.is_open()) {
//     cout << "File not found!";
//     return 1;
//   }

//   string data;
//   getline(file, data);

//   vector<char> colors = {'r', 'o', 'y', 'g', 'b', 'v'};

//   int counter = 0;
//   int idx = 0;

//   for (char c : data) {
//     for (int i = 0; i < 6; i++) {
//       if (colors[i] == c) {
//         if (i > idx) {
//           counter += (i - idx);
//           idx = i;
//         } else if (i < idx) {
//           counter += (6 - idx + i);
//           idx = i;
//         } else if (i == idx) {
//           counter += 6;
//         }
//         break;
//       }
//     }
//   }

//   cout << counter << endl;

//   file.close();
//   return 0;
// }
