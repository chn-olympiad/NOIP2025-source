#include<bits/stdc++.h>
using namespace std;
int n,pda,pdb;
long long x[200001],y[200001],m,nn,cnt,c[200001],temp[100001],ans;
struct mkbk{
	long long x,y;
}a[200001];
bool cmp1(mkbk &a,mkbk &b){
	return a.x+a.y<b.x+b.y;
}
bool cmp2(mkbk &a,mkbk &b){
	return a.x<b.x;
}
struct node{
	long long v;
	int pos,opt;
	bool operator<(const node t)const{
		if(v!=t.v)return v>t.v;
		else{
//			if(a[pos].x+a[pos].y!=a[t.pos].x+a[t.pos].y)return a[pos].x+a[pos].y>a[t.pos].x+a[t.pos].y;
			if(opt==1&&t.opt==1)return a[pos].y>a[t.pos].y;
			else if(opt==1&&t.opt==2)return a[pos].y>a[t.pos].x;
			else if(opt==2&&t.opt==1)return a[pos].x>a[t.pos].y;
			else return a[pos].x>a[t.pos].x;
		}
	}
};
priority_queue<node>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
//	nn=n;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		a[i].x=x[i],a[i].y=y[i];
		node k;
		k.v=a[i].x,k.pos=i,k.opt=1;
		q.push(k);
		if(x[i]==y[i])pda++;
		if(x[i]>=y[i])pdb++;
	}
	if(pda==n){
		sort(x+1,x+n+1);
		printf("%lld",m/x[1]);
		return 0;
	}
	if(pdb==n){
		for(int i=1;i<=n;i++)
		c[i]=x[i]+y[i];
		sort(c+1,c+n+1);
		ans=m/c[1]*2;
		m-=m/c[1]*c[1];
		stable_sort(x+1,x+n+1);
		for(int i=1;i<=n;i++)
		if(m-x[i]>=0){
			ans++;
			m-=x[i];
		}
		printf("%d",ans);
		return 0;
	}
	for(int i=1;i<=n;i++)
	c[i]=x[i]+y[i];
	sort(c+1,c+n+1);
//	ans=m/c[1]*2-30;
//	m-=m/c[1]*c[1];
//	m+=c[1]*15;
//	cout<<m<<' ';
	while(!q.empty()){
		node hh=q.top();
		q.pop();
		if(m>=hh.v){
			m-=hh.v;
			cout<<m<<' '<<hh.v<<endl;
			ans++;
		}
		else break;
		node k;
		k.pos=hh.pos;
		if(hh.opt==1){
			k.v=a[hh.pos].y;
			k.opt=2;
		}
		else{
			k.v=a[hh.pos].x;
			k.opt=1;
		}
		q.push(k);
	}
//	cout<<m<<' ';
//	cout<<111;
//	sort(a+1,a+n+1,cmp1);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<' '<<a[i].y<<endl;
//		if(m-a[i].x>=0){
//			ans++;
//			m-=a[i].x;
//			x[++nn]=a[i].y;
//			temp[++cnt]=a[i].y;
//			cout<<a[i].x<<' '<<a[i].y<<endl;
//		}
//	}
//	cout<<111;
//	cout<<m<<' ';
//	sort(x+1,x+n+1);
//	for(int i=1;i<=n;i++){
//		cout<<x[i]<<endl;
//		if(m-x[i]>=0){
////			cout<<x[i]<<' ';
//			ans++;
//			m-=x[i];
//		}
//	}
//	sort(a+1,a+n+1,cmp2);
//	for(int i=1;i<=n;i++)
//	if(m-x[i]>=0){
//		ans++;
//		m-=x[i];
//		cout<<x[i]<<' '<<m<<endl;
//	}
//	for(int i=1;i<=4;i++)
//	cout<<x[i]<<' ';
//	cout<<endl;
//	for(int i=1;i<=4;i++)
//	cout<<c[i]<<' ';
//	cout<<endl;
//	for(int i=1;i<=4;i++)
//	cout<<y[i]<<' ';
//	cout<<endl;
//	cout<<x[4]<<' '<<c[1]<<endl;
	printf("%d",ans);
	return 0;
}
