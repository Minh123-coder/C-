#include <bits/stdc++.h>
using namespace std;
signed main(){
	set<int> se; // {}
	se.insert(3); // {3}
	se.insert(2); // {2, 3}
	se.insert(1); // {1, 2, 3}
	se.insert(1); // {1, 2, 3}
	se.insert(1); // {1, 2, 3}
	se.insert(5); // {1, 2, 3, 5}
	se.insert(2); // {1, 2, 3, 5}
	se.insert(3); // {1, 2, 3, 5}
	cout << se.size() << endl;
	for(int x : se){
	    cout << x << ' ';
	}
	cout << endl;
	for(set<int>::iterator it = se.begin(); it != se.end(); it++){
	    cout << *it << ' ';
	}
	cout << endl;
	for(set<int>::reverse_iterator it = se.rbegin(); it != se.rend(); it++){
	    cout << *it << ' ';
	}
	}

