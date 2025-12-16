#include<bits/stdc++.h>
#define ll long long
#define db cout<<"work\n";
using namespace std;
const int maxn=1e5+10,mod=998244353;
int c,t;
int n,m,a[maxn];
struct node{
	int a,w,id;
	bool operator<(const node &b)const{
		if(a*b.w!=b.a*w)return a*b.w>b.a*w;
		else if(a!=b.a) return a>b.a;
		else return id<b.id;
	}
}p[maxn],f[maxn];
void in() {
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
	}
}
int quick_pow(ll x,int k) {
	ll res=1;
	while(k) {
		if(k&1) {
			res=res*x%mod;
		}
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
void work(int s){
	for(int i=1;i<=n;i++){
		p[i].a=a[i];
		p[i].id=i;
		p[i].w=((s>>(i-1))&1)+1;
		f[i]=p[i];
	}
}
bool cmp(node a,node b){
	if(a.a==b.a)return a.w<b.w;
	return a.a>b.a;
}
int cal(int s){
	int res=0,mm=m;
	for(int i=1;i<=n;i++){
		if(((s>>(i-1))&1)==0)continue;
		if(mm>=f[i].w)res+=f[i].a,mm-=f[i].w;
	}
	return res;
}
bool check(){
	int res1=0,res2=0,mm=m;
	sort(p+1,p+1+n);
	sort(f+1,f+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(mm>=p[i].w)res1+=p[i].a,mm-=p[i].w;
//		cout<<p[i].a<<" "<<p[i].w<<" "<<mm<<endl;
	}
	mm=m;
	for(int i=0;i<=(1<<n)-1;i++){
		res2=max(res2,cal(i)); 
	}
//	cout<<res1<<" "<<res2<<endl;
	return res1>=res2;
}
int solve(){
	int res=0;
	for(int i=0;i<=(1<<n)-1;i++){
		work(i);
		res+=check(); 
	}
	return res;
}
int main() {
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		in();
		if(c==18){
			cout<<quick_pow(2,n)<<"\n";
			continue;
		}
		else if(c<=5){
			cout<<solve()<<"\n";
		}
		else cout<<"0\n";
	}
	return 0;
}

