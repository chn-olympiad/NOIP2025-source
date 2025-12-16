#include <bits/stdc++.h>
#define int long long
const int maxn=1e5+5;
const int bign=1e18+5;
int c,t,n,m,ans=0;
using namespace std;
int a[5005],f[5005],w[5005],v[5005];
int check1(){
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			f[j]=max(f[j],f[j-w[i]]+v[i]);
		}
	}
	return f[m];
}
struct node{
	int type;
	int value;
};
bool cmp(node x,node y){
	if(x.value*y.type==y.value*x.type) return x.value>y.value;
	else return x.value*y.type>y.value*x.type;
}
int check2(){
	node f2[1005]={};
	for(int i=1;i<=n;i++){
		f2[i].value=v[i];
		f2[i].type=w[i];
	}
	sort(f2+1,f2+n+1,cmp);
	int V=m,ans=0;
	for(int i=1;i<=n;i++){
		if(V>=f2[i].type){
			V-=f2[i].type;
			ans+=f2[i].value;
		}
	} 
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		ans=0;
		memset(v,0,sizeof(v));
		memset(w,0,sizeof(w));
		for(int i=1;i<=n;i++){
			cin>>v[i];
		}
		for(int i=0;i<(1<<n);i++){
			int t=1;
			int j=i;
			while(j>0){
				if(j%2==0){
					w[t]=1;
				}
				else{
					w[t]=2;
				}
				t++;
				j/=2;
			}
			while(t<=n){
				w[t]=1;
				t++;
			}
			if(check1()==check2()){
				ans++;
			}
			//cout<<check1()<<" "<<check2()<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
}
