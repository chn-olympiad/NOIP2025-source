#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N=1e6+10;

int read(){
	int sym=1,num=0;char cnt=getchar();
	while(cnt<'0'||cnt>'9'){
		if(cnt=='-') sym=-1;
		cnt=getchar();
	}
	while(cnt>='0'&&cnt<='9'){
		num=num+(cnt-'0');
		cnt=getchar();
	}
	return sym*num;
}

int n;ll m;
pair<int,int> x[N];
ll s[N];
ll ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;++i)
		scanf("%d %d",&x[i].first,&x[i].second);
	//	x[i].first=read(),x[i].second=read();
	sort(x+1,x+n+1,[](const pair<int,int>&a,const pair<int,int>& b){return a.first+a.second!=b.first+b.second?a.first+a.second<b.first+b.second:a.first<b.first;});
	ll t=x[1].first+x[1].second;int p=2;
	for(;p<=n&&x[p].first+x[p].second==t;++p)
		if(x[p].first>x[1].first) swap(x[1],x[p]);  
	sort(x+1,x+n+1,[](const pair<int,int>&a,const pair<int,int>& b){return a.first<b.first;});
	for(int i=1;i<=n;++i) s[i]=s[i-1]+x[i].first;
//	cout << t << " " << s[0] << " " << m/t << " " << m << endl;
//	cout << 2*(ll(m/t))+0-2*(ll(s[0]/t))-2*((s[0]%t)>(m%t)) << endl;
//	for(int i=0;i<=n-1;++i)
//		ans=max(ans,2*(ll(m/t))+i-2*(ll(s[i]/t))-2*((s[i]%t)>(m%t)));
	for(int i=0;i<=n&&m>=s[i];++i) 
		ans=max(ans,i+2*((ll)(m-s[i])/t));
//	for(int i=1;i<=n;++i)
//		printf("%d %d\n",x[i].first,x[i].second);
	printf("%lld\n",ans);
	return 0;
}
