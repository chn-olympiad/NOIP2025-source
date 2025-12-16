#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long 
ll in(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')f=(c=='-')?(-1):(f),c=getchar();
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}
void out(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)out(x/10);
	putchar((x%10)^48);
}
const ll N=5e4+5;
ll n,s[N],Q;
struct L{
	ull l,r,val;
	bool operator<(L A)const{
	    return A.val>val;	
	};
}ln[N];
int cnt;
ull ans;
deque<int> q;
priority_queue<L> qq;
int main(){

	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=in();
	for(int i=1;i<=n;i++)s[i]=s[i-1]+in();
	Q=in();
	int l,r;
	while(Q--){
		l=in();r=in();
		while(!q.empty())q.pop_front();
		cnt=0;
		ans=0;
		//cout<<1;
		for(int i=1,j=0;i<=n;i++){
			while(!q.empty()&&q.front()<i-r)q.pop_front();
			if(i-l>=0){
				while(!q.empty()&&s[q.back()]>=s[i-l])q.pop_back();
				q.push_back(i-l);
			}
			if(!q.empty())ln[++cnt]={q.front()+1,i,s[i]-s[q.front()]};
			//if(!q.empty())cout<<q.front()+1<<" "<<i<<" "<<s[i]-s[q.front()]<<"\n";
		}
		//cout<<2;
		while(!qq.empty())qq.pop();
		for(int i=n,j=cnt;i>=1;i--,j--){
			qq.push(ln[j]);
			while(!qq.empty()&&qq.top().l>i)qq.pop();
			//cout<<qq.top().val<<"\n";
			ans^=(ull)((ull)i*qq.top().val);
		}
		//cout<<3;
		out((ull)ans);puts("");
	} 
	return 0;
}
