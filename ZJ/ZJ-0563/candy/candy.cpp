#include<bits/stdc++.h>
using namespace std;
#define int long long
inline void read(int &x){
	x=0;
	int p=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')p=-1;
		ch=getchar();
    }
    while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
    }
    x*=p;
}

void write(int x){
	if(x<0){
		putchar('-');
		x*=-1;
	}
	if(x<10){
		putchar(x+48);
		return;
	}
	write(x/10);
	putchar(x%10+48);
}

const int N=1e5+10;
int n,m,pre[N],nice;

struct node{
	int a,b,tt,id;
}t[N];

int ans=0;
bool cmp(node a,node b){return a.tt<b.tt;}
bool cmp1(node a,node b){return a.a<b.a;}
bool cmp2(node a,node b){return a.b<b.b;}
double pj;
double prej[N];
map<int,bool>mp;
vector<int>v;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);
	read(m);
	for(int i=1;i<=n;i++){
		read(t[i].a);
		read(t[i].b);
		t[i]={t[i].a,t[i].b,t[i].a+t[i].b,i};
	}
	sort(t+1,t+1+n,cmp);
	nice=t[1].tt;
	sort(t+1,t+1+n,cmp1);
//	for(int i=1;i<=100;i++){
//		cout<<t[i].a<<' '<<t[i].b<<endl;
//	}
	pj=nice/2;
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+t[i].a;
	for(int i=1;i<=n;i++)prej[i]=1.0*pre[i]/i;
	int pos=0;
	while((double)t[pos+1].a<pj&&pre[pos+1]<=m&&pos+1<=n)
		pos++,mp[pos]=1;
	int cnt1=pos;
	int cnt2=2*((m-pre[pos])/nice);
	cout<<(cnt2/2)*nice<<endl;
	m-=pre[pos]+cnt2/2*nice;
	
	int tmp=0,cnt3=0;
	for(int i=1;i<=n;i++){
		if(mp[i])v.push_back(t[i].b);
		else v.push_back(t[i].a);
	}
	sort(v.begin(),v.end());
	for(auto s:v){
		tmp+=s;
		if(tmp>m)break;
		cnt3++;
	}
//	cout<<cnt1<<' '<<cnt2<<' '<<cnt3<<endl;
	write(cnt1+cnt2+cnt3);
	puts("");
}




