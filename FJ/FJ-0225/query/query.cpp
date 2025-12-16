#include<bits/stdc++.h>
using namespace std;
int a[50005];
int b[50005];
struct mode{
	int l,r,v;
}c[1000005];
int d[1005];
bool cmp(mode x,mode y){
	return x.v>y.v;
}
long long int mod=pow(2,64);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int n;
	cin>>n;
	cout<<mod;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	int q;
	cin>>q;
	if(q==1){
		int l,r,s=0,ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				if(j-i+1<l) continue;
				if(j-i+1>r) continue;
				c[++s].l=i;
				c[s].r=j;
				c[s].v=j-i+1;
			}
		}
		sort(c+1,c+1+s,cmp);
		for(int i=1;i<=s;i++){
			for(int j=c[i].l;j<=c[i].r;j++){
				if(d[j]<c[i].v){
					d[j]=c[i].v;
					ans++;
				} 
				if(ans==n) break;
			}
			if(ans==n) break;
		}
		long long int ans1=0;
		for(int i=1;i<=n;i++){
			ans1+=(i*d[i]%mod);
		}
		cout<<ans1;
	}
	return 0;
} 
