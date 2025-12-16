#include<bits/stdc++.h>
using namespace std;
void fileIO(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
void fastIO(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
}
long long n,q,a[50010],pre[50010],ans[50010];
int main(){
	fileIO();
	fastIO();
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	while (q--){
		memset(ans,0x80,sizeof(long long)*(n+10));
		int L,R;
		cin>>L>>R;
		for (int l=L;l<=R;l++){
			for (int i=1;i<=n-l+1;i++){
				long long res=pre[i+l-1]-pre[i-1];
				for (int j=i;j<=i+l-1;j++) ans[j]=max(ans[j],res);
			}
		}
		unsigned long long fin=0;
		for (int i=1;i<=n;i++){
			fin^=(unsigned long long)(ans[i]*i);
		}
		cout<<fin<<"\n";
	}
	return 0;
}