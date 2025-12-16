#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+5,mod=1e9+7,inf=1e18;
int n,m,sum_min=inf,ans_max,ans_last,cnt;
bool flag;
struct node{
	int x,y,sum;
	bool f;
}a[N];
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
bool cmpx(node x,node y){
	return x.x<y.x;
}
bool cmpy(node x,node y){
	return x.y<y.y;
}
bool cmpsum(node x,node y){
	return x.sum<y.sum;
}
int solve(int t,int num){
	sort(1+a,1+a+n,cmpsum);
	int k=num/a[1].sum,ans;
	k=k-t/2;
	if(k<0) return 0;
	priority_queue<int,vector<int>,greater<int>>q;
	while(!q.empty()) q.pop();
	if(t&1){
		ans=k*2-1;
		num=num-k*a[1].sum+a[1].y;
		q.push(a[1].y);
	}
	else{
		ans=k*2;
		num-=k*a[1].sum;
	}
	if(num>0){
		sort(1+a,1+a+n,cmpx);
		for(int i=1;i<=n;i++){
			if(num>=a[i].x&&(q.empty()||q.top()>a[i].x)){
				num-=a[i].x;
				ans++;
				q.push(a[i].y);
			}
			else if(!q.empty()&&q.top()<=a[i].x&&num>=q.top()){
				num-=q.top();
				q.pop();
				ans++;
				i--;
			}
		}
	}
	return ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		a[i].sum=a[i].x+a[i].y;
		sum_min=min(sum_min,a[i].sum);
		a[i].f=false;
	}
	for(int i=0;i<=100;i++){
		int t=solve(i,m);
		ans_max=max(ans_max,t);
		if(ans_last>t||(ans_last>=t&&flag)){
			flag=true;
			cnt++;
		}
		else{
			flag=false;
			cnt=0;
		}
		ans_last=t;
		if(cnt>=7) break;
	}
	cout<<ans_max;
	return 0;
}

