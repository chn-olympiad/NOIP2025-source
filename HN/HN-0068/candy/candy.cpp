#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
#define mp make_pair
#define pb push_back
#define ll long long
#define ull unsigned ll
const int N=100010;
struct Node{ll a,b;}a[N];
int n;
ll m;
priority_queue<ll,vector<ll>,greater<ll> >q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll mi=LLONG_MAX;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].a,&a[i].b);
		mi=min(mi,a[i].a+a[i].b);
		q.push(a[i].a);
	}
	ll ca=m/mi*2,mo=m%mi,tt=m/mi*2;
	while(!q.empty()&&mo>=q.top()){
		ca++;mo-=q.top();q.pop();
	}
	ll ans=ca;
	while(!q.empty()){
		if(tt<2)break;
		tt-=2;ca-=2;mo+=mi;
		while(!q.empty()&&mo>=q.top()){
			ca++;mo-=q.top();q.pop();
		}
		ans=max(ans,ca);
	}
	printf("%lld\n",ans);
	return 0;
}
/*
8:10 get in the room
8:30 !noip@Nov29,2025:dream
8:50 passed

NOIP rp++
I will AFO after the day
Can I get it?I don't know
//freopen(".in","r",stdin);
//freopen(".out","w",stdout);
Next week,I will go to study whk.
But I don't good at it.
I want to OI everyday,I hate whk.
But I don't good at it too.
Wish I can get provence one(?
next time I write a code mabey I was a ACMer.
Last but not least.
Thank you,OI.
Thank you,CCF.
Thank you,my teacher.
Thank you,my classmate.
Thank you,my parent.
Thank you,everyone.
No matter who you are,with you can be better.
Goodbye OI.I love you forever.
rp++;
---1835202011qwe
on 11.29

*/
