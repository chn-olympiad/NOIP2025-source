#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e7+7;
int n,m,minn,cnt,ans,fl;
struct node{
	int x,y,id,sum,okk;
}uu,a[N],b[N];
vector<node> v;
bool cmp(node a,node b){
	return a.sum<b.sum;
}
bool comp(node a,node b){
	return a.x<b.x;
}
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+48);
}
void dfs(int cnt,int rst){
	if(rst<=0){
		ans=max(ans,cnt);
		return ;
	}
	for(int i = 1;i<=n;i++){
		if(a[i].okk==0){
			if(rst-a[i].x>=0){
				a[i].okk=1;
				dfs(cnt+1,rst-a[i].x);
			}
		}else{
			if(rst-a[i].y>=0){
				a[i].okk=0;
				dfs(cnt+1,rst-a[i].y);
			}
		}
	} 
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("txt.txt","r",stdin);
	n=read();m=read();
	minn=0x7f7f7f7f;fl=0;
	for(int i = 1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		if(a[i].x!=a[i].y)fl=1;
		a[i].id=i;
		a[i].sum=a[i].x+a[i].y;
		b[i]=a[i];
		if(a[i].sum<minn){
			minn=a[i].sum;
			uu=a[i];
			v.clear();
			v.push_back(a[i]);
		}
		else if(a[i].sum==minn){
			//if(a[i].y<u.y){}
			v.push_back(a[i]);
		}
	}
	if(n==1){//5
		cnt=m/a[1].sum*2;
		m%=a[1].sum;
		if(m>=a[1].x)cnt++;
		cout<<cnt<<'\n';
		return 0;
	}
	if(n<=10&&m<=20){//20 
		ans=0;
		dfs(0,m);
		cout<<ans<<'\n';
		return 0;
	}
	if(!fl){//15
		sort(a+1,a+1+n,cmp);
		cnt=m/minn*2;
		m%=cnt;
		cnt+=(m/a[1].x);
		cout<<cnt<<'\n';
		return 0;
	}
	sort(a+1,a+1+n,cmp);
	cnt=m/minn*2;
	m%=minn;
	cnt--;
	m+=uu.y;
	a[uu.id].x=uu.y;
	sort(a+1,a+1+n,comp);
	for(int i = 1;i<=n;i++){
		if(m<=0)break ;
		if(m>=a[i].x){
			m-=a[i].x;
			cnt++;
		}else break;
	}
	cout<<cnt<<'\n';
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
