#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,a[50005],sum,ans,ta[50005],tb[50005],na,nb;
struct St{
	int x,id,w;
}b[50005];
int ksm(int x,int b){
	int sa=1;
	while(b){
		if(b&1){
			sa=sa*x%mod;
		}
		x=x*x%mod;
		b>>=1;
	}
	return sa;
}
bool cmp(St A,St B){
	if(A.x*B.w!=B.x*A.w)return A.x*B.w>B.x*A.w;
	if(A.x!=B.x)return A.x>B.x;
	return A.id<B.id;
}
bool cmp3(St A,St B){
	if(A.w!=B.w)
}
bool cmp2(int A,int B){
	return A>B;
}
int js(){
	na=nb=0;
	for(int i=1;i<=n;i++){
		if(b[i].w==1)ta[++na]=b[i].x;
		if(b[i].w==2)tb[++nb]=b[i].x;
	}
	sort(ta+1,ta+1+na,cmp2);
	sort(tb+1,tb+1+nb,cmp2);
}
bool check(){
	sort(b+1,b+1+n,cmp);
	int mm=m,cnt=0;
	for(int i=1;i<=n;i++){
		if(b[i].w>mm)continue;
		cnt+=b[i].x;
		mm-=b[i].w;
	}
	if(cnt==js())return 1;
	return 0;
}
signed main(){
	//freopen("sale1.in","r",stdin);
	//freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		sum=0;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++){
				if(i&(1<<j)){
					b[j+1].w=2;
				}else{
					b[j+1].w=1;
				}
				b[j+1].x=a[j+1];
				b[j+1].id=j+1;
			}
			if(check()){
				ans++;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
