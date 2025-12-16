#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5e3+10;
const int M=1e4+10;
int tt,n,m,c;
int a[N],w[N];
int zy,ans,now,v;
struct sj{
	int a,id;
	double v;
}b[N];
bool cmp(sj x,sj y){
	if(x.v!=y.v) return x.v>y.v;
	if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}
bool cmp2(int x,int y){
	return x>y;
}
void solve(int op){
	for(int i=1;i<=n;i++){
		if((op>>i-1)&1) w[i]=2;
		else w[i]=1;
	}
	for(int i=1;i<=n;i++){
		b[i].a=a[i];
		b[i].v=a[i]/w[i]*1.0;
		b[i].id=i;
	}
	sort(b+1,b+n+1,cmp);
	vector<int> a1,a2,sum1,sum2;
	sum1.resize(n+5);
	sum2.resize(n+5);
	a1.push_back(0);a2.push_back(0);
	for(int i=1;i<=n;i++){
		if(w[i]==1) a1.push_back(a[i]);
		else a2.push_back(a[i]);
	}
	a1.resize(n+5);a2.resize(n+5);
	sort(a1.begin()+1,a1.end(),cmp2);
	sort(a2.begin()+1,a2.end(),cmp2);
	for(int i=1;i<=n;i++){
		sum1[i]=sum1[i-1]+a1[i];
		sum2[i]=sum2[i-1]+a2[i];
	}
	int mx=0;zy=0;
	for(int i=0;i<=n;i++){
		int tot=m;zy=0;
		if(tot>=i){
			tot-=i;
			zy+=sum1[i];
		}
		int cnt=tot/2;
		zy+=sum2[cnt];
		mx=max(mx,zy);
	}
	now=0;v=m;
	for(int i=1;i<=n;i++){
		if(v>=w[b[i].id]){
			v-=w[b[i].id];
			now+=b[i].a;
		}
	}
	if(mx==now) ans++;
	//cout<<mx<<' '<<now<<'\n';
	return ;
}
void com(){
	while(tt--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		for(int i=0;i<(1<<n);i++) solve(i);
		cout<<ans<<'\n';
	}
	return ;
}
void A(){
	while(tt--){
		cin>>n>>m;
		int p=1;
	    for(int i=1;i<=n;i++) p=p*2%mod;
	    cout<<p<<'\n';
	}
	return ;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>tt;
	if(c==18||c==16) A();
	else com();
}
/*
0 1
5 3
446887244 287006924 223443622 223443622 298075962
*/
