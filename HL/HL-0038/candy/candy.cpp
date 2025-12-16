#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+100;
int n,m;
struct node{
	int x,y;double mid;int id;
}candy[N];
int mem,ans,sid,sx,sy;
double smid;
bool cmp1(node a,node b){
	return a.mid<b.mid;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
int tot[N];
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	double minn=INT_MAX;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		candy[i].mid=((double)candy[i].x+(double)candy[i].y)/2.0;
		candy[i].id=i;
	}
	sort(candy+1,candy+n+1,cmp1);
	smid=candy[1].mid,sid=candy[1].id,sx=candy[1].x,sy=candy[1].y;
	sort(candy+1,candy+n+1,cmp2);
	int now=0;
	for(int i=1;i<=n;i++){
		if(candy[i].id==sid) continue;
		if(i%2!=0){
			if((now+1)*smid>tot[now]+candy[i].x){
				now++;
				tot[now]=tot[now-1]+candy[i].x;
			}
			else{
				break;
			}
		}
		else{
			if(now*smid+sx>tot[now]+candy[i].x){
				now++;
				tot[now]=tot[now-1]+candy[i].x;
			}
			else{
				break;
			}
		}
	}
	int maxn=0;
	for(int i=0;i<=now;i++){
		int nowm=m-tot[i];
		int num=nowm/smid;
		if(num%2==1){
			num--;
			if(num*smid+sx<=m){
				num++;
			}
		}
		maxn=max(maxn,i+num);
	}
	for(int i=0;i<=now;i++){
		int nowm=m-tot[i]-sx;
		int num=nowm/smid;
		if(num%2==1){
			num--;
			if(num*smid+sx<=m){
				num++;
			}
		}
		maxn=max(maxn,i+num+1);
	}
	cout<<maxn;
	return 0;
} 
