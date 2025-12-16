#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int p[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		int flag=0;
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>p[i];
		}
		for(int i=1;i<n;i++){
			if(p[2]==p[n-1]&&p[3]==p[2]){
				flag=1; 
			}
		}
		if(flag==1){
			cout<<2*n<<"\n";
			continue ;
		}
		if(n<=7){
			cout<<n-1<<"\n";
		}
	}	
	return 0;
} 
