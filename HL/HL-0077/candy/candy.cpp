#include<bits/stdc++.h>
using namespace std;
const int N=1e8+5;
int n,m;
int f[N],v[N],w[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int cnt=1;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		int t=1,nx_w=x;
		while(nx_w<=m){
//			cout<<w[cnt-1]<<' '<<v[cnt-1]<<'\n';
			v[cnt]=t;w[cnt]=nx_w;
			t++;cnt++;
			if(t%2==0) nx_w+=y;
			else nx_w+=x;
		}
	}
	cnt--;
//	cout<<cnt;
	for(int i=1;i<=cnt;i++){
		for(int j=m;j>=1;j--){
			if(j-w[i]>=0){
				f[j]=max(f[j],f[j-w[i]]+v[i]);
			}else{
				break;
			}
		}
	}
	cout<<f[m];
	return 0;
}