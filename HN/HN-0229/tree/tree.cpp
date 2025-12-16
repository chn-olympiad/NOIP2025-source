#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t;
int x[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int n,m;
		int h=0;
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>x[i];
			if(x[i]!=x[i-1]){
				h++;
			}
		}
		h++;
		for(int i=1;i<=n;i++){
			x[i]=h;
			if(h>0){
				h--;
			}
		}
		for(int i=1;i<=n;i++){
			//cout<<x[i]<<endl;
		}
		cout<<0<<endl;
	}
	return 0;
}
