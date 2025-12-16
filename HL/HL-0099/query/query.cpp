#include<bits/stdc++.h>
using namespace std;
const int INF = 5e4+5;
int a[INF];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for(int i =0;i<n;i++){
		cin >> a[i];
	}
	int t;
	cin >> t;
	while(t--){
		int l,r;
		cin >> l>>r;
		if(l<=a[l] && a[r]<=r){
			cout << a[l]<<endl;
		}
	}
	return 0;
} 
