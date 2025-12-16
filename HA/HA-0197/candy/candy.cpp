#include<bits/stdc++.h>
#define MAXN 100009
using namespace std;
int n,m,ans;
struct Node{
	int a1,a2,s;
	bool ink=true; 
}node[MAXN];
bool cmp(Node x,Node y){
	return x.a1<y.a1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>node[i].a1>>node[i].a2;
		node[i].s=node[i].a1+node[i].a2;
	}
	sort(node+1,node+1+n,cmp);
	int minn=0x3f3f3f;
	int j,i;
	for(i=1;i<=n;i++){
		if(minn>node[i].s){
			j=i;
			minn=node[i].s;
		}
	}
	for(i=1;node[j].a1>node[i].a1&&node[i].a1!=0;i++);
	i--;
	bool falg=false;
	for(int qwq=i;qwq>=1&&m>node[qwq].a1;qwq--){
		m-=node[qwq].a1;
		ans++;
		node[qwq].ink=false;
		if(qwq==j) falg=true;
	}
	if(falg){
		m+=node[j].a1;
		ans--;
	}//no problem 
	while(m>=node[j].s){
		m-=node[j].s;
		ans+=2;
	}
//	cout<<ans<<" "<<m<<endl; 
//	if(m>=node[j].a1){
//		m-=node[j].a1;
//		ans++;
//	}
	for(int q=1;node[q].a1<=m&&q<=n&&node[q].a1<node[j].s;q++){
		if(node[q].ink){
			m-=node[q].a1;
			node[q].ink=false;
			ans++;
		}
	}
	if((m+node[i].a1)>=node[j].s){
		m-=(node[j].s-node[i].a1);
		ans++;
	}
	cout<<ans;
	return 0;
}

