
#include <iostream>
#include <vector>

using namespace std;

int main() {

  int n;
  cin >> n;
  vector<int> list;
  int ind = 0;

  for (int i=0; i<n; i++) {
    int a;
    cin >> a;
    if (a % 2 != 0) {
        list.push_back(a);
        ind++;
    }
}

  cout << ind << " ";
  if (ind == 0) {
    cout << -1 << endl;
  } 
  else { cout << list[ind-1] << endl;}
  
  return 0;
}

