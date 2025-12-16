// 9:10 完美通过所有大样例hihi 

#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;
ll m;
ll x[100005],y[100005];
struct sss{
	long long f1,f2,sum;
	int id;
/*	inline bool operator < (const sss &x)const{
		if(x.f1==f1)return x.f2<f2;
		return x.f1<f1;
	}*/
}s[100005];
//priority_queue<sss>q1,q2;
inline bool cmp(sss s1,sss s2){
	return s1.sum<s2.sum;
}
bool vis[100005][3];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].f1>>s[i].f2;
		s[i].id=i;
		s[i].sum=s[i].f1+s[i].f2;
		x[i]=s[i].f1,y[i]=s[i].f2;
	}
	sort(s+1,s+n+1,cmp);
	sort(x+1,x+n+1);
//	sort(y+1,y+n+1);
	ll cnt=m/s[1].sum;
	ll val=m-cnt*s[1].sum;
	cnt*=2;
	ll wasd=cnt;
	ll chk=val;
	for(int i=1;i<=n;i++){
		if(chk-x[i]<0){
			if(s[1].sum<=x[i]+x[i+1])break;
			wasd-=2;
			chk+=s[1].sum;
		}
		if(chk-x[i]>=0){
			chk-=x[i];
			wasd++;
			cnt=max(wasd,cnt);
		}
	}
	cout<<cnt<<endl;
}/*
5 240
1 23
3 22
30 40
40 40
20 5
*/
