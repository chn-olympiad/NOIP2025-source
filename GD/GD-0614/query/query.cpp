#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,anss,h,t,qu,an;
int q[200005],a[200005],v[200005],ans[200005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
//	for(int i=1;i<=n;i++) cout<<a[i]<<'\n';
	cin>>qu;
	int l,r;
	while(qu--){
		cin>>l>>r;
		for(int i=1;i<=n;i++) ans[i]=-0x3f3f3f3f;
		for(int i=l;i<=r;i++){
			memset(q,0,sizeof(q));
			memset(v,0,sizeof(v));
			q[1]=v[1]=1;
			h=t=1;an=a[1];
			for(int j=2;j<=n;j++){
				if(j-h>=i){
					an-=a[h];
					v[h]=0;
					h++;
				}
				v[j]=1;
				an+=a[j];
				for(int k=1;k<=n;k++){
					if(v[k]){
						ans[k]=max(ans[k],an);
					} 
				} 
			} 
		}
		anss=ans[1];
		cout<<ans[1]<<' ';
		for(int i=2;i<=n;i++){
			cout<<ans[i]<<' ';
			anss^=ans[i];
		}
		cout<<'\n';
		cout<<anss<<'\n';
	} 
	return 0;
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
}

