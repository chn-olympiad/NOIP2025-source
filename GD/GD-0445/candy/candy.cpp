#include <bits/stdc++.h>
using namespace std;

#define LL long long
#define pb emplace_back
#define fr first
#define sc second
typedef const int Int;
typedef pair<int,int> pii;

inline Int read(){
	int x=0;
	char c=getchar();
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x;
}

Int N=1e5+5;

int n;
LL m;

pii p[N];

bool B[N];

struct candy{
	int sum;
	int idx;
}c[N];

LL ans;

int cnt;

int main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>p[i].fr>>p[i].sc,c[i]=candy{p[i].fr+p[i].sc,i};
	sort(p+1,p+1+n);
	sort(c+1,c+1+n,[](const candy &a,const candy &b){
		return a.sum<b.sum;
	});
//	for(int i=1;i<=30;i++)cout<<p[i].fr<<" "<<p[i].sc<<endl;
	for(int i=1;i<=n;i++){
		if(p[i].fr*2>c[1].sum)break;
		m-=p[i].fr;
		cnt=i;
		ans++;
		swap(p[i].fr,p[i].sc);
	}
	if(cnt){
		ans--;
		swap(p[cnt].fr,p[cnt].sc);
		m+=p[cnt].fr;
	}
	ans+=m/c[1].sum*2;
	m%=c[1].sum;
	sort(p+1,p+1+n);
	for(int i=1;i<=n;i++){
//		cout<<p[i].fr<<endl;
		if(m<p[i].fr)break;
		m-=p[i].fr;
		ans++;
	}
	cout<<ans<<'\n';
	return 0;
}






















