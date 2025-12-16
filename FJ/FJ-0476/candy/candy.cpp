#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
ll read(){
	ll ans=0,w=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-'){
			w=-w;
		}
		s=getchar();
	}
	while(isdigit(s)){
		ans=(ans<<3LL)+(ans<<1LL)+(s^48);
		s=getchar(); 
	}
	return ans*w;
}

struct node {
	ll x,y;
	void scan(){
		x=read(),y=read();
	}
	bool operator < (const node cmp) const {
		return x<cmp.x;
	}
};

const ll N=1e5+10,inf=1e11;
ll n,m;
node s[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);	
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		s[i].scan();
	}
	
	ll mi=1e11;
	for(int i=1;i<=n;i++){
		mi=min(mi,s[i].x+s[i].y);
	}
	
	sort(s+1,s+n+1);
	
	ll ret=(m/mi)*2LL,cur=0; 
	for(int i=1;i<=n;i++){
		cur+=s[i].x;
		if(cur>m){
			break;
		}
		ret=max(ret,1LL*i+(m-cur)/mi*2LL);
	}
	printf("%lld\n",ret); 
	
	return 0;
}
