
#include <iostream>
#include <vector>

using namespace std;

int main() {

  int n, x;
  cin >> n >> x;
  vector<int> list;
  int ind = 0;


  for (int i=0; i<n; i++) {
    int a;
    cin >> a;
    if (a == x) {
        continue;
    }
    else {
        list.push_back(a);
        ind++;
    }
  }

  cout << ind << endl;
  for (int i=0; i<ind-1; i++) {
    cout << list[i] << " ";
  }
    cout << list[ind-1] << endl;
  
  return 0;
}

