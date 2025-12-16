#include<bits/stdc++.h>
using namespace std;
#define N 1000500
#define ed puts("")
#define int long long
//#define mod 1000000007
#define p_ putchar(' ')
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar(45);
		x=~x+1;
	}
	static int sta[40];
	int top=0;
	do{
		sta[top++]=x%10,x/=10;
	}while(x);
	while(top) putchar(sta[--top]+48);
	return;
}
struct node{
	int x,y,s;
}a[N];
int n,m1,ans1,ans2,m2,ans,t,cnt;
struct Node{
	int s,op;
	bool operator<(const Node &x)const{
		return s<x.s;
	}
};
priority_queue<Node> q; 
bool cmp(node a,node b){
	if(a.s^b.s) return a.s<b.s;
	if(a.x^b.x) return a.x<b.x;
	return a.y<b.y;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	n=read(),m1=read(),m2=m1;
	for(int i=1;i<=n;++i){
		a[i].x=read(),a[i].y=read();
		a[i].s=a[i].x+a[i].y;
		if(a[i].x==a[i].y) ++cnt;
	}
	if(cnt==n){
		sort(a+1,a+n+1,cmp2);
		for(int i=1;i<=n;++i){
			ans+=m1/a[i].x;
			m1%=a[i].x;
		}
		write(ans);
		return 0;
	}
	if(n==1){
		ans=m1/a[1].s;
		m1%=a[1].s; 
		if(m1>=a[1].x) ++ans;
		write(ans);
		return 0;
	} 
	if(n==2){
		sort(a+1,a+n+1,cmp);
		sort(a+2,a+n+1,cmp2);
		for(int i=1;i<=n;++i){
			if(m1>=a[i].s){
				ans1+=m1/a[i].s*2,m1%=a[i].s;
				ans2+=m2/a[i].s*2-1,m2%=a[i].s,m2+=a[i].y;
			}
			else{
				if(m1>=a[i].x){
					m1-=a[i].x;
					++ans1;
				}
				if(m2>=a[i].x){
					m2-=a[i].x;
					++ans2;
				}
			}
		}
		write(max(ans1,ans2));
		return 0;
	}
//	for(int i=1;i<=n;++i){
//		write(a[i].x),p_,write(a[i].y),p_,write(a[i].s),ed;
//	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;++i){
		t=0;
		if(m1>=a[i].s){
			t=a[i].s;
			while(m1>=a[i].s){
				ans+=2;
				m1-=a[i].s;
				q.push({t,2});
			}
			if(m1>=a[i].x){
				ans+=1;
				m1-=a[i].x;
				q.push({a[i].x,1}); 
			}
		}
		else if(m1>=a[i].x){
			m1-=a[i].x;
			t=a[i].x;
			++ans;
			q.push({t,1});
		}
		else{
			while(!q.empty()&&m1+q.top().s>=a[i].s){
				m1+=q.top().s;
				ans-=q.top().op;
				q.pop();
				m1-=a[i].s;
				ans+=2;
				q.push({a[i].s,2});
			}
			if(!q.empty()&&m1+q.top().s>=a[i].x){
				m1+=q.top().s;
				ans-=q.top().op;
				q.pop();
				m1-=a[i].x;
				ans++;
				q.push({a[i].x,1});
			}
		}
	}
	write(ans);
	return 0;
}
