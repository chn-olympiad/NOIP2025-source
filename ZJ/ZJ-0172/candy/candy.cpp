#include<bits/stdc++.h>
using namespace std;
struct st{
	long long a,b;
}s[100005];
long long n,m,sum[100005],pos,ans;
bool cmp2(st q,st w){
	return q.a<w.a;
}
bool cmp(st q,st w){
	return q.a+q.b<w.a+w.b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	pos=n;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
	}
	sort(s+1,s+1+n,cmp2);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+s[i].a;
		if(sum[i]>m){
			pos=i-1;
			break;
		}
	}
	sort(s+1,s+1+n,cmp);
	for(int i=0;i<=pos;i++){
		ans=max(ans,max(0ll,(m-sum[i])/(s[1].a+s[1].b)*2)+i);
	}
	cout<<ans;
	return 0;
}
