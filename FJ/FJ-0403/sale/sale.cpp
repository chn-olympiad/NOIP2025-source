#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5005;

int c,t;
int n,m;
int A,mm,sum;
long long ans,maxx;
struct node{
	int id;
	long long a,v;
	double x;
}s[N];
bool cmp(node aa,node bb){
	if(aa.x==bb.x){
		if(aa.a==bb.a) return aa.id<bb.id;
		else return aa.a>bb.a;
	}
	return aa.x>bb.x;
}
bool bmp(node aa,node bb){
	return aa.a>bb.a;
}
bool amp(node aa,node bb){
	return aa.id<bb.id;
}
void conduct(){
	sort(s+1,s+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m>=s[i].v) m-=s[i].v,sum+=s[i].a;
		else continue;
	}
}
void findm(int ni,long long h){
	if(ni==n+1){
		maxx=max(maxx,h);
		return ;
	}
	for(int i=ni;i<=n;i++){
		if(m<s[i].v) findm(i+1,h);
		else{
			m-=s[i].v;
			findm(i+1,h+s[i].a);
			m+=s[i].v;
		}
	}
}
void dfs(int ni){
	if(ni==n+1){
		sum=0,m=mm,maxx=0;
		conduct();
		sort(s+1,s+1+n,bmp);
		m=mm;
		findm(1,0);
		if(sum==maxx) ans++;
		return ;
	}
	for(int i=1;i<=2;i++){
		sort(s+1,s+1+n,amp);
		s[ni].v=i;
		s[ni].x=s[ni].a/i;
		dfs(ni+1);
	}
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int ii=0;ii<t;ii++){
		cin>>n>>m;
		mm=m,ans=0;
		for(int i=1;i<=n;i++){
			cin>>s[i].a,s[i].id=i;
			if(s[i].a!=s[i-1].a&&i!=1) A=1;
		}
		if(A==0){
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
		}
		else dfs(1);
		cout<<ans%mod<<endl;
	}
	return 0;
}
