#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Fol(i,a,b) for(int i=b;i>=a;i--)
#define bug(a) cout<<" ( "<<#a<<" : "<<a<<" ) ";
#define bugln(a) cout<<" ( "<<#a<<" : "<<a<<" )\n";
#define bugg cout<<" --Debug ";
#define buggln cout<<" --Debug\n";
#define pb push_back
#define eb emplace_back
#define PII pair<int,int>
using namespace std;

const int M=1e5+7;

int n,m;
struct node{
	int a,b;
}c[M];
int ans;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	For(i,1,n){
		scanf("%lld%lld",&c[i].a,&c[i].b);
	}
	sort(c+1,c+n+1,[](node q,node h){
		return q.a+q.b<h.a+h.b;
	});
	ans=(m/(c[1].a+c[1].b))*2;
	int tmp=c[1].a+c[1].b;
	sort(c+1,c+n+1,[](node q,node h){
		return q.a<h.a;
	});
//	For(i,1,n){
//		printf("%lld %lld\n",c[i].a,c[i].b);
//	}
//	bug(ans)bug(c[1].a+c[1].b)bugln(m)
	int tot=0,sum=0;
	For(i,1,n){
		sum+=c[i].a;
		if(sum>m)break;
		tot=(m-sum)/tmp*2+i;
//		bug(tot)
		ans=max(ans,tot);
	}
	printf("%lld",ans);
	return 0;
}

/*
chzx_lfw AK IOI!!!!!
chzx_AT AK NGOI!!!!!
froepen
//freopen

9:26
*/
