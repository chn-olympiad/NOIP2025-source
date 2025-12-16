#include<bits/stdc++.h>
using std::cin;
using std::cout;
const int N=1e5+9;
int n,m;
struct Candy{
	long long a,b,sum;
}candy[N];
bool flgA=1,flgB=1;
long long ans;
long long s[N];
void solveOne(){
	ans=m/candy[1].sum;
	m-=ans*candy[1].sum;
	ans<<=1;
	if(m>=candy[1].a)ans++;
}
void solveA(){
	ans=m/(std::min_element(candy+1,candy+n+1,[](const Candy&x,const Candy&y){return x.a<y.a;})->a);
}
void solveB(){
	long long minS=(std::min_element(candy+1,candy+n+1,[](const Candy&x,const Candy&y){return x.sum<y.sum;})->sum);
	ans=m/minS;
	m-=ans*minS;
	ans<<=1;
	long long minA=(std::min_element(candy+1,candy+n+1,[](const Candy&x,const Candy&y){return x.a<y.a;})->a);
	if(m>=minA)ans++;
}
void solve(){
	Candy minS_candy=*(std::min_element(candy+1,candy+n+1,[](const Candy&x,const Candy&y){return x.sum<y.sum;}));
	long long minS=(minS_candy.sum);
	std::sort(candy+1,candy+n+1,[](const Candy&x,const Candy&y){return x.a<y.a;});
	for(int i=1;i<=n;i++)s[i]=s[i-1]+candy[i].a;
	long long cntMax=m/minS;
	ans=(cntMax<<1)+(std::upper_bound(s+1,s+n+1,m-cntMax*minS)-s-1);
	ans=std::max(ans,(long long)(std::upper_bound(s+1,s+n+1,m)-s-1));
	long long res;
	for(long long cntS=cntMax-1;cntS>=1;cntS--){
		res=(cntS<<1)+(std::upper_bound(s+1,s+n+1,m-cntS*minS)-s-1);
		if(ans>res)break;
		else ans=res;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i].a>>candy[i].b;
		candy[i].sum=candy[i].a+candy[i].b;
	}
	for(int i=1;i<=n&&flgB;i++)
		if(candy[i].a<candy[i].b)flgA=flgB=0;
	for(int i=1;i<=n&&flgA;i++)
		if(candy[i].a!=candy[i].b)flgA=0;
	if(n==1)solveOne();
	else if(flgA)solveA();
	else if(flgB)solveB();
	else solve();
	cout<<ans;
	return 0;
}

