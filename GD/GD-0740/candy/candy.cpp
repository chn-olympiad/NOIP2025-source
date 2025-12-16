#include<bits/stdc++.h>
using namespace std;
int n,m;
const int N=1e5+10,M=5e6+10;
int x[N],y,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int k=0x3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		k=min(k,x[i]+y);
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) x[i]+=x[i-1];
	int rk=m/k;
	for(int i=0;i<=rk;i++){
		int mk=m-i*k,op=i*2;
		for(int j=1;j<=n;j++){
			if(mk<x[j]){
				op+=j-1;
				break;
			}
		}
		ans=max(ans,op);
	}
	cout<<ans<<"\n";
	return 0;
}

