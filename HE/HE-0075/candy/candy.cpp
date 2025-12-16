#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
struct node{
	int v1,v2;
}c[100010];
struct no{
	int val,wei,num;
	no(){
		val=0;
		wei=0;
		num=0;
	}
	no(int a,int b,int c){
		wei=a;
		val=b;
		num=c;
	}
};
bool operator <(const no a,const no b){
	return a.val*b.num>b.val*a.num;
}
priority_queue<no>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].v1,&c[i].v2);
	}
	for(int i=1;i<=n;i++){
		q.push(no(i,c[i].v1,1));
		q.push(no(i,c[i].v1+c[i].v2,2));
	}
	while(q.size()){
		if(!m){
			break;
		}
		int i=q.top().wei;
		int w=q.top().val;
		int add=q.top().num;
		if(m>=w){
			m-=w;
			ans+=add;
			if(w==c[i].v1){
				q.pop();
				q.push(no(i,c[i].v2,1));
				
			}
			else if(w==c[i].v2){
				q.pop(); 
				q.push(no(i,c[i].v1,1));
			} 
		}
		else{
			q.pop();
		}
	}
	printf("%lld",ans);
	return 0;
}
