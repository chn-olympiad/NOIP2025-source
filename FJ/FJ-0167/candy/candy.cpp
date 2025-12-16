#include<bits/stdc++.h>
#define int long long 
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	} 
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	} 
	return x*f;
}
struct Int{
	int x,y;
	bool operator<(Int b){
		return x<b.x;
	}
};
struct Int2{
	int id,v;
};
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool b[100010]={0};
	int n,m,minn=1e9+7;
	Int p[100010];
	p[0].x=-1;
	cin>>n>>m;
	int ans=0;
	sort(p+1,p+1+n);
	for(int i=1;i<=n;i++){
		cin>>p[i].x>>p[i].y;
		if(p[i].x+p[i].y<minn) minn=p[i].x+p[i].y;
	}
	vector<Int2> joo;
	for(int i=1;i<=n;i++){
		if(p[i].x<=minn/2&&m-p[i].x>=0) m-=p[i].x,ans++,b[i]=1,joo.push_back({i,p[i].x});
	}
//	cout<<ans<<" | "<<m<<"\n";
	ans+=2*(m/minn);
	m%=minn;
//	cout<<m<<"\n";
	if(m>0){
		for(int i=joo.size()-1;i>=0;i--){
			if(m+joo[i].v>=minn){
				ans++;
				m=m+joo[i].v-minn;
			}
		}
		int minn2=1e9+7;
		for(int i=1;i<=n;i++){
			if(b[i]==0){
				minn2=min(p[i].x,minn2);
			}
			else{
				minn2=min(p[i].y,minn2);
			}
		}
		if(minn2<=m) ans++;
//		cout<<minn2<<"\n";
	}
	cout<<ans;
	return 0;
} 
