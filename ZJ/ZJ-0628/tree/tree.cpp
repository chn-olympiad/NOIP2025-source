#include <bits/stdc++.h>
using namespace std;
int t,n,m,ans=0,sum=0;
struct node{
	int f,v=0,num=0;
	vector<int> s;
};
long long read(){
	long long y=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=0;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		y=(y<<3)+(y<<1)+(c^'0');
		c=getchar();
	}
	return f?y:-y;
}
void ss(int z,node a[]){
	int f=1,vis=0;
	for(int i=0;i<a[z].s.size();i++){
		if(a[a[z].s[i]].s.size()!=0){
			vis++;
			f=0;
			ss(a[z].s[i],a);
			a[z].num+=(a[a[z].s[i]].num+1);
			a[z].v=max(a[z].v,a[a[z].s[i]].v+1);
		}
	}
	if(f){
		for(int i=0;i<a[z].s.size();i++)
			a[a[z].s[i]].v=i;
		a[z].v=a[z].s.size();
		a[z].num=a[z].s.size();
		ans++;
	}else{
		ans+=(a[z].s.size()-vis);
		a[z].num+=(a[z].s.size()-vis);
	}
	ans+=(a[z].v+1);
}
void sa(int z,node a[]){
	sum+=(a[z].num+1);
	int f,vis=-1;
	for(int i=0;i<a[z].s.size();i++)
		if(vis<a[a[z].s[i]].num) vis=a[a[z].s[i]].num,f=a[z].s[i];
		else if(vis==a[a[z].s[i]].num&&vis!=0)
			if(a[f].s.size()>a[a[z].s[i]].s.size()) f=a[z].s[i];
	if(vis==0)
		sum++;
	else
		sa(f,a);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	for(int i=0;i<t;i++){
		ans=0,sum=0;
		n=read(),m=read();
		node a[n+5];
		a[1].f=1;
		for(int j=2;j<=n;j++){
			int x=read();
			a[j].f=x;
			a[x].s.push_back(j);
		}
		ss(1,a);
		sa(1,a);
		cout<<max(ans,sum)<<endl;
	}
}
