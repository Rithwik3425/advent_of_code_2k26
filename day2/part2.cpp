#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main() {
  ifstream file("input.txt");
  string data;
  getline(file, data);

  // positions in the cycle: r=0 o=1 y=2 g=3 b=4 v=5
  int freq[6] = {0, 0, 0, 0, 0, 0};

  for (char c : data) {
    if (c == 'r')
      freq[0]++;
    else if (c == 'o')
      freq[1]++;
    else if (c == 'y')
      freq[2]++;
    else if (c == 'g')
      freq[3]++;
    else if (c == 'b')
      freq[4]++;
    else if (c == 'v')
      freq[5]++;
  }

  // best order to use colors: r v b g y o
  int order[6] = {0, 5, 4, 3, 2, 1};

  long long total = 0;
  int cur = 0; // robot starts at red

  for (int k = 0; k < 6; k++) {
    int i = order[k];
    if (freq[i] == 0)
      continue; // color not in program, skip it

    int d;
    if (i > cur)
      d = i - cur;
    else if (i < cur)
      d = 6 - cur + i;
    else
      d = 6;

    // first instruction of this color costs d, the rest cost 6 each
    total += d + 6 * (freq[i] - 1);
    cur = i;
  }

  cout << total << endl;
}
