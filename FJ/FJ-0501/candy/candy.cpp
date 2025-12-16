#include<bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;
#define gc getchar()
void read(int &n){int l=1;n=0;char ch=gc;
while(ch<'0'||ch>'9'){if(ch=='-')l=-l;ch=gc;}
while(ch<='9'&&ch>='0')n=n*10+ch-'0',ch=gc;n=l*n;return;}
int n,m;struct stu{int x,y;}a[N];
priority_queue<pair<int,int> >q;
bool cmp(stu x,stu y){return x.x<y.x;}
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	cin>>n>>m;int num=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	for(int i=1;i<=n;i++)if(a[i].x+a[i].y<=num)num=a[i].x+a[i].y;
	sort(a+1,a+n+1,cmp);
	int ans=0,cnt=0;
	for(int i=1;i<=n;i++){
		if(a[i].x<=num/2){
			cnt=i;
		}else break;
	}
	for(int i=1;i<((int)(cnt/2))*2;i++){
		m-=a[i].x;ans++;
		swap(a[i].x,a[i].y);
	}
	ans+=((int)(m/num))*2;m=m%num;
	for(int i=1;i<=n;i++)q.push({-a[i].x,i});
	while(m&&q.size()){
		int k=q.top().second,kk=-q.top().first;
		q.pop();if(kk<=m)ans++,m-=kk;else break;
		if(a[k].x==kk)q.push({-a[k].y,k});
		if(a[k].y==kk)q.push({-a[k].x,k});
	}cout<<ans;
	return 0;
}
