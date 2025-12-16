#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
typedef pair<double,int> pii;
int n;
ll m,s[N],ans,sum,f[N];
struct node{
	ll a,b;
}q[N];
priority_queue<pii,vector<pii>,greater<pii> > heap;
//bool cmp(node a,node b){
//	return a.a<b.a;
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&q[i].a,&q[i].b);
		heap.push({(double)(q[i].a+q[i].b)/2,1});
		heap.push({q[i].a,2});
	}
	if(m*(ll)n<100000000&&m<N-5){
		for(int i=1;i<=n;i++){
			for(int j=(q[i].a+q[i].b);j<=m;j++) f[j]=max(f[j],f[j-(q[i].a+q[i].b)]+2);
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=q[i].a;j--) f[j]=max(f[j],f[j-q[i].a]+1),ans=max(ans,f[j]);
		}
		cout<<ans;
	}
	else{
		while(!heap.empty()){
			pii tmp=heap.top();
			heap.pop();
			if(tmp.second==1){
				ll tt=tmp.first*2;
				ll kk=((m/tt));
				ans+=(kk*2);
//				cout<<ans<<endl;
				m=((m%(ll)(tmp.first*2)));
			}
			else if(m>=tmp.first){
				ans++;
				m-=(ll)tmp.first;
			}
//			cout<<ans<<" "<<m<<endl;
		}
		cout<<ans;
	}
	return 0;
}
/*
!noip@Nov29,2025:dream
*/
