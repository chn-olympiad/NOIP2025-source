#include<bits/stdc++.h>
#define ll long long
#define mod 998244353
using namespace std;
struct iii{
	ll yuan,x;
	double b;
}c[5005];
ll o,t,n,m,a[5005],b[5005],op=0,ans=0;
ll read(){
	ll x=0;char c=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9'){
		x=x*10+(c^48);
		c=getchar();
	}
	return x;
}
bool cmp1(int p,int q){
	return p>q;
}
bool cmp(iii p,iii q){
	if(p.b==q.b) return p.yuan>q.yuan;
	else return p.b>q.b;
}
void js(){
	ll v=m,s=0,ma=0;
	for(int i=1;i<=n;i++){
		if(v==0) break;
		if(b[i]<=v){
			ma+=a[i];
			v-=b[i]; 
		}
	}
	v=m;
	for(int i=1;i<=n;i++){
		c[i].yuan=a[i];
		c[i].x=b[i];
		c[i].b=double(a[i])/double(b[i]);
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(v==0) break;
		if(c[i].x<=v){
			s+=c[i].yuan;
			v-=c[i].x;
		}
	}
	if(s>=ma){
		ans++;
	}
}
void bh(int t){
	if(t>n){
		js();
	}else{
		b[t]=1;
		bh(t+1);
		b[t]=2;
		bh(t+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	cin>>o>>t;
	o=read();t=read();
	while(t--){
		ans=0;
//		cin>>n>>m;
		n=read();m=read();
		for(int i=1;i<=n;i++){
//			cin>>a[i];
			a[i]=read();
//			if(i>=2&&a[i]!=a[i-1]){
//				op=1;
//			}
		}
		sort(a+1,a+1+n,cmp1);
		bh(1);
//		if(op==0){
//			if(n>=m){
//				
//				
//			}else{
//				
//			}
//		}else{
//			
//		}
		cout<<ans<<'\n';
	}
	
	
	return 0;
} 
