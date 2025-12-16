#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int MAXN=1e5+10;
long long n,m,id,sum,ans;
long long b[MAXN],h[MAXN];
struct node{
	int a;
	int id;
}aa[MAXN];
bool cmp(node a,node b){
	return a.a<b.a;
}
long long minn=1e16;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	memset(aa,0x3f,sizeof(aa)); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>aa[i].a>>b[i];
		aa[i].id=i;
		if(minn>aa[i].a+b[i]){
			minn=aa[i].a+b[i];
			id=i;
		}
	}
//	cout<<minn<<endl;
	int cntt=aa[id].a;
	sort(aa+1,aa+n+1,cmp);
	int cnt=1;
	while(aa[cnt].a+aa[cnt+1].a<minn){
		sum+=aa[cnt].a+aa[cnt+1].a;
		if(aa[cnt].id==id){
			ans++;
			m-=b[id];
		}else if(aa[cnt+1].id==id){
			ans++;
			m-=b[id];
		}
		ans+=2;
		cnt+=2;
	}
	ans+=((m-sum)/minn)*2;
	m=(m-sum)%minn;
	if(m+aa[cnt-1].a>=minn&&aa[cnt-1].id!=id&&cnt>1) {
		ans+=1;
		cout<<ans;
		return 0;
	}
	if(aa[cnt].a>cntt&&m>=cntt) m++;
	while(aa[cnt].a<=m){
		m-=aa[cnt].a;
		ans++;
		cnt++;
	}
	cout<<ans;
	return 0;
}
