#include<bits/stdc++.h>
using namespace std;

const long long MN=1e5+10;
long long n,m,now,ans,b[MN];
struct Node{
	long long x,y;

	bool operator<(const Node &other)const{
		return (x+y)<(other.x+other.y);
	}
}a[MN];

bool cmp(long long a,long long b){
	return a<b;
}

//freopen
//高二学了一年只会打一道题，AFO了，欢迎大家关注锣鼓langmouren吧
//大家有缘再见
//man,what can i say 

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i]=a[i].x;
	}
	
	sort(a+1,a+n+1);
	sort(b+1,b+n+1,cmp);
	
	long long num=m/(a[1].x+a[1].y);
	m-=num*(a[1].x+a[1].y);
	now=num*2;
	ans=now;
	
	for(int i=1;i<=n && num;i++){
		if(m<b[i]){//钱不够用 
			long long tmp=b[i]-m;
			long long ned=ceil(1.0*tmp/(a[1].x+a[1].y));
			
			if(ned>num) break;
			else{
				num-=ned;
				m+=ned*(a[1].x+a[1].y);
				now-=ned*2;
			}
		}
		
		m-=b[i];
		now++;
		ans=max(now,ans);
	}
	
	cout<<ans;
	
	return 0;
} 
