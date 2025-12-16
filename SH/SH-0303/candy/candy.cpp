#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9;
ll n,m;
ll f[N];
struct Node{
	int a,b,c;
}p[N];
void solveA(){
	for(int i=1;i<=n;i++){
		for(int j=p[i].a;j<=m;j++){
			f[j]=max(f[j],f[j-p[i].a]+1);
		}
	}
	cout<<f[m]<<endl;
}
bool cmp1(const Node&a,const Node&b){
	return a.c<b.c||(a.c==b.c&&a.a<b.a);
}
bool cmp2(const Node&a,const Node&b){
	return a.a<b.a||(a.a==b.a&&a.c<b.c);
}
void solveB(){
	sort(p+1,p+1+n,cmp1);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=p[i].a;j--) f[j]=max(f[j],f[j-p[i].a]+1);
	}
	for(int j=p[1].c;j<=m;j++) f[j]=max(f[j],f[j-p[1].c]+2);
	cout<<f[m]<<endl;
}
void solveC(){
	sort(p+1,p+1+n,cmp1);
	ll k=(ll)m/p[1].c;
	m-=p[1].c*k;
	sort(p+1,p+1+n,cmp2);
	k=k*2;
	int cnt=0;
	while(m>=0){
		m-=p[++cnt].a;
		k++;
	}
	cout<<k-1<<endl;
}
void solveD(){
	sort(p+1,p+1+n,cmp1);
	ll k=(ll)m/p[1].a;
	cout<<k<<endl;
}
void solve(){
	sort(p+1,p+1+n,cmp1);
	ll op=p[1].c;
	sort(p+1,p+1+n,cmp2);
	ll cnt=0,i=1,k=0;
	while(cnt*4<op*i&&i<=n){
		cnt+=p[i].a;
		i++;
	}
	i--;
	if(i>2){
		k+=(i-1);
		cnt-=p[i].a;
		m-=cnt;
	}
	k+=((ll)m/op)*2;
	m-=((ll)m/op*op);
	while(m>=0){
		m-=p[i++].a;
		k++;
	}
	cout<<k-1<<endl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag1=0;
	bool flag2=0;
	for(int i=1;i<=n;i++){
		cin>>p[i].a>>p[i].b;
		if(flag1==0&&p[i].a!=p[i].b) flag1=1;
		if(flag2==0&&p[i].a<p[i].b) flag2=1;
		p[i].c=p[i].a+p[i].b;
	}
	if(flag1==0&&m<=10009) solveA();
	else if(m<=10009) solveB();
	else if(flag2==0) solveC();
	else if(flag1==0) solveD();
	else solve();
	return 0;
}
