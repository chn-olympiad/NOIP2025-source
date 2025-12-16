#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N=100009;
ll n,Q,a[N],q[N],s[N],ans[N],p[N];
bool ok(int a,int b,int c){
	return a>=b&&a<=c;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>Q;
	while(Q--){
		ll l,r;
		cin>>l>>r;
		ll tail=0,head=1;
		ll sum=0;//That must be a dream,right?
		for(ll i=1;i<=n;i++){
			while(head>=tail&&q[tail]<=a[i]&&ok(head-tail+2,l,r)) tail++,sum-=q[tail-1];
			q[head++]=a[i];sum+=a[i];p[head]=i;
			for(int i=tail;i<=head;i++) ans[p[i]]=max(ans[p[i]],sum);
		}
		ll tmp=0;
		for(ll i=1;i<=n;i++) (tmp^=a[i]);
		cout<<tmp<<endl;
	}
	return 0;
}
