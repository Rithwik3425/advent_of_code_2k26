#include <algorithm>
#include <fstream>
#include <iostream>
#include <ostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
  ifstream file("input.txt");

  if (!file.is_open()) {
    cout << "File not found!" << endl;
    return 1;
  }

  unordered_map<int, int> freq;
  int num;

  while (file >> num) {
    freq[num]++;
  }

  file.close();

  vector<pair<int, int>> sorted(freq.begin(), freq.end());

  // Sort by highest frequency
  sort(sorted.begin(), sorted.end(),
       [](auto &a, auto &b) { return a.second > b.second; });

  if (sorted.size() < 3) {
    cout << "Not enough unique IDs" << endl;
    return 1;
  }

  long long maxIds = 1LL * sorted[0].first * sorted[1].first * sorted[2].first;

  cout << maxIds << endl;

  int sizeOfIds = sorted.size();

  long long minIds = 1LL * sorted[sizeOfIds - 1].first *
                     sorted[sizeOfIds - 2].first * sorted[sizeOfIds - 3].first;

  cout << minIds << endl;

  return 0;
}
