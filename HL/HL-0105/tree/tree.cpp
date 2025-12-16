#include <bits/stdc++.h>
using namespace std;
int a[8010],b[8010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int v[8010][8010];
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			v[i][b[i]+1]=x;
			b[i]++;
		}
		for(int i=n;i>=1;i--){
			for(int j=0;j<b[i];j++){
				for(int k=0;k<b[j];k++){
					v[i][b[i]+1]=v[j][k];
					b[i]++;
				}
			}
		}
		int maxx=0;
		for(int i=b[i]-1;i>=0;i--){
			if(b[v[1][i]]>=1){
				int cnt=0;
				for(int j=b[v[1][i]]-1;j>=0;j--){
					a[v[v[1][i]][j]]=cnt;
					cnt++;
				}
				v[1][i]=cnt;
				maxx=max(cnt,maxx);
			}
		}
		a[1]=maxx;
		int ans=0;
		for(int i=1;i<=n;i++){
			if(b[i]>0){
				ans+=a[i];
			}else{
				if(a[i]==0){
					ans+=1;
				}else{
					ans+=0;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
