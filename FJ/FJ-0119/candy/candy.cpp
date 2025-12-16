#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAX=0x3f3f3f3f;
int n,m,in=MAX,ins[100010];
struct node{
	int a,b;
}s[100010];
bool operator <(const node x,const node y){
	return x.a<y.a;
}
int wk(int &x){
	if(x<=0)
		return 0;
	int k=x/in;
	x-=k*in;
	return 2*k;
}/*
bool ck(int x){
	int mm=m;
	bool fl=0;
	for(int i=1;i<=n;i++){
		if(x<=0)
			return mm<0;
		if(2*s[i]>in&&(!fl))
			x-=2*wk(mm),fl=1;
		if(x<=0)
			return mm<0;
		x--;
		mm-=s[i];
	}
	if(x>0)
		x-=2*wk(mm);
	if(x>0)
		return 1;
	return mm<0;
}*/
bool ck(int x){
	int mm=m,res=0;
	bool fl=0;
	for(int i=1;i<=n;i++){
		bool fll=0;
		if(x-res==2&&mm>=in)
			return 0;
		if(x-res==1&&mm>=ins[i-1])
			return 0;
		if(s[i].a+s[i+1].a>in&&(!fl)){
			res+=wk(mm),fl=1,fll=1;
//			
		}
		res++;
		mm-=s[i].a;
		if(x-res==2&&mm>=in)
			return 0;
		if(x-res==1&&mm>=ins[i])
			return 0;
		if(!mm)
			break;
		if(mm<0){
//			cout<<res<<' '<<mm<<' '<<s[i].a<<' '<<s[i].b<<' '<<in<<' '<<fll;
			res--;
			break;
		}
	}
	return res<x;
}
void mider(int z,int y){
	if(y==z+1){
		cout<<z;
		exit(0);
	}
	int mid=(z+y)>>1; 
	bool fl=ck(mid);
	if(fl)
		mider(z,mid);
	else
		mider(mid,y);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int a,b;
		cin>>a>>b;
		s[i].a=a;
		s[i].b=b;
		in=min(in,a+b);
	}
	sort(s+1,s+n+1);
	ins[1]=s[1].b;
	for(int i=2;i<=n;ins[i]=min(ins[i-1],s[i].b),i++);
	s[n+1].a=MAX;
//	cout<<'\n'<<ck(83);
	mider(0,MAX);
	return 0;
}

