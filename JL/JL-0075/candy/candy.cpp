#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans=0;
int b[100010],d[100010];
struct yzb{
	int x;
	int y;
	int a;}r[100010];
bool cmp(yzb q,yzb w){
	if(q.a!=w.a)return q.a<w.a;
	else return q.y<w.y;
	}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
		cin >> r[i].x >> r[i].y;
		r[i].a = r[i].x + r[i].y;
		if(r[i].x<=r[i].y)b[i]=r[i].x;
		else b[i]=2000000000;
	}
    sort(r+1,r+1+n,cmp);
    int u=1;
    for(int i=1;i<=n;++i){if(r[i].a==r[1].a)u++;
		else break;}
    sort(b+1,b+1+n);
    int z=m;
    while(z>=0){
		z=z-r[1].a;
		ans=ans+2;}
    z=z+r[1].a;ans=ans-2;
    int l=0;
    for(int i=1;i<=u;++i){d[i]=1;}
    for(int i=1;i<=n;++i){
		if(i%2==1&&b[i]+b[i+1]<r[1].a&&b[i+1]!=0){z=z+r[1].a-b[i]-b[i+1];
			for(int j=1;j<=u;++j){
			if(r[j].x<=r[j].y&&(r[j].x==b[i]||r[j].x==b[i+1]))d[j]=0;}}
		if(i%2==1&&b[i]+b[i+1]>=r[1].a){l=i;break;}
	}
	while(z>=0){
		z=z-r[1].a;
		ans=ans+2;}
	z=z+r[1].a;ans=ans-2;
	if(z>=b[l]&&b[l]!=0){ans++;z=z-b[l];}
	for(int i=1;i<=u;++i){
	if(d[i]==0&&z>=r[i].y){ans++;z=z-r[i].y;}}
	cout<<ans;
    return 0;
}
