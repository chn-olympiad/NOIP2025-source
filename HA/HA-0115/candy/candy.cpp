#include <iostream>
#include <queue>
#define int unsigned long long
using namespace std;
int read(){
	int n;
	scanf("%lld",&n);
	return n;
}
struct node{
	int a,b;//�棬ż 
};
bool operator <(node a,node b){
	if(a.a>b.a){
		return true;
	}else if(a.a<b.a){
		return false;
	}else{
		return a.b>b.b;
	}
}



signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	priority_queue<node> p;
	int n=read(),m=read();
	int mini=2147483647;
	for(int i=1;i<=n;i++){
		node t;
		t.a=read();
		t.b=read();
		p.push(t);
		if(t.a+t.b<mini){
			mini=t.a+t.b;
		}
		
	}
	int cnt=0;
	node t=p.top();
	int pa=0;
	while(t.a*2<mini&&m>=t.a){
	//cout<<t.a<<endl;
		m-=t.a;
		pa=t.a;
		node tt;
		tt.a=t.b;
		tt.b=t.a;
		p.pop();
		p.push(tt);
		cnt++;
		t=p.top();
	}
	//cout<<cnt<<' '<<t.a<<' '<<m<<endl;
	while(mini<=m){
		m-=mini;
		cnt+=2;
	}
	//cout<<cnt<<' '<<mini<<' '<<m<<endl;
	if(m>=t.a){
		cnt++;
		m-=t.a;
	}
	if(pa!=0&&pa+m>=mini){
		cnt++;
		m-=t.a;
	}
	cout<<cnt;
} 
