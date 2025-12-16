#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005;
struct candy{
	int a,b,id;
}s[N],t[N];
int n,m,ans1,cnt1=0,cnt2=0,now,f,res,flag=0,maxnum=0,used[N];
int read(){
	char c;
	int f=1,ans=0;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}
bool cmp1(candy x,candy y){
	if(x.a+x.b==y.a+y.b) return x.a<y.a;
	return x.a+x.b<y.a+y.b;
}
bool cmp2(candy x,candy y){
	return x.a<y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) s[i].a=read(),s[i].b=read(),s[i].id=i,t[i]=s[i];
	sort(s+1,s+1+n,cmp1);
	sort(t+1,t+1+n,cmp2);
	now=2;
	f=s[1].id;
	for(int i=1;i<n;i++){
		if(t[i].id==f) continue;
		int j=i+1;
		if(t[j].id==f) j++;
		if(j>n) break;
		if(t[i].a+t[j].a<=s[1].a+s[1].b){
			res+=t[i].a;
			if(res>m){
				res-=t[i].a;
				break;
			}
			maxnum=t[i].a;
			used[t[i].id]=1;
			cnt1++;
			res+=t[j].a;
			if(res>m){
				res-=t[j].a;
				break;
			}
			maxnum=t[j].a;
			used[t[j].id]=1;
			cnt1++;
			i++;
		}
		else break;
	}
	cnt2=(m-res)/(s[1].a+s[1].b);
	if(cnt2*(s[1].a+s[1].b)+s[1].a+res<=m) now=1;
	for(int i=1;i<=n;i++){
		if(t[i].id==f||used[t[i].id]) continue;
		if(now==2){
			if(t[i].a<=s[1].b) now=1,res+=t[i].a;
			else break;
			if(res>m){
				res-=t[i].a;
				break;
			}
			maxnum=max(maxnum,t[i].a);
			used[t[i].id]=1;
			cnt1++;
		}
		else{
			if(t[i].a<=s[1].a) now=2,res+=t[i].a;
			else break;
			if(res>m){
				res-=t[i].a;
				break;
			}
			maxnum=max(maxnum,t[i].a);
			used[t[i].id]=1;
			cnt1++;
		}
	}
	int can=m;
	cnt2=(m-res)/(s[1].a+s[1].b);
	can-=cnt2*(s[1].a+s[1].b)+res;
	if(cnt2*(s[1].a+s[1].b)+s[1].a+res<=m) cnt2*=2,cnt2++,flag=1,can-=s[1].a;
	if(!flag) cnt2*=2;
	for(int i=1;i<=n;i++){
		if(t[i].id==f||used[t[i].id]) continue;
		if(t[i].a<=can){
			can-=t[i].a;
			res+=t[i].a;
			maxnum=max(maxnum,t[i].a);
			cnt1++;
		} 
	}
	ans1=cnt1+cnt2;
	res-=maxnum;
	cnt1--;
	cnt2=(m-res)/(s[1].a+s[1].b);
	if(cnt2*(s[1].a+s[1].b)+s[1].a+res<=m) cnt2*=2,cnt2++,flag=1;
	if(!flag) cnt2*=2;
	cout<<max(ans1,cnt1+cnt2);
	return 0;
}
//shishan
