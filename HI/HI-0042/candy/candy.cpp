#include <bits/stdc++.h>
using namespace std;
long long n,m,pos;
long long x[100005],y[100005],sum[100005];
long long minn=100000000005;
bool f[100005],f2;
struct node{
	int ios,num;
}p[100005];
bool cmp(node x,node y){
	return x.num<y.num;
}
bool cmphe(node x,node y){
	if(x.num==y.num){
		if(f[x.ios]==0){
			return x.num;
		}
		else return y.num;
	}
	else return x.num<y.num;
}
long long sheng,he;
int ans,cnt,maxn=-1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> x[i] >> y[i];
		p[i].ios=i;
		p[i].num=x[i];
		sum[i]=x[i]+y[i];
		if(sum[i]<minn){
			minn=sum[i];
			pos=i;
		}
	}

	sort(p+1,p+n+1,cmp);
	while(1){
		he+=p[1].num;
		if(f[p[1].ios]==1) break;
		p[1].num=y[p[1].ios];
		f[p[1].ios]=1;
		sort(p+1,p+n+1,cmphe);
	}

	for(int i = 1;i <= n;i++){
		p[i].num=x[p[i].ios];
	}
	sort(p+1,p+n+1,cmp);
	memset(f,sizeof(f),0);
	cnt=m/sum[pos];
	cnt*=2;

	maxn=cnt;
	for(int i = cnt/2;i >= 0;i--){
		memset(f,sizeof(f),0);
		ans=i*2;
		sheng=m-i*sum[pos];
		if(sheng>=he) break;
		int o=1;
		while(1){
			if(sheng<p[o].num||o>n){
				break;
			}
			else{
				sheng-=p[o].num;
				o++;
				ans++;
			}
		}
		maxn=max(maxn,ans);
	}
	
	for(int i = cnt/2;i >= 0;i--){
		memset(f,sizeof(f),0);
		ans=i*2-1;
		sheng=m-i*sum[pos]+y[pos];
		if(sheng>=he) break;
		int o=1;
		while(1){
			if(sheng<p[o].num||o>n){
				break;
			}
			else{
				sheng-=p[o].num;
				o++;
				ans++;
			}
		}
		maxn=max(maxn,ans);
	}
	cout << maxn;
	
	return 0;
}
