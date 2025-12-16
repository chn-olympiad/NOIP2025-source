#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+5;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-')
			f=-1;
		c=getchar(); 
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
struct Node{
	int x,y;
}s[N];
inline bool cmp1(Node a,Node b){
	return a.x+a.y<b.x+b.y;	
} 
inline bool cmp2(Node a,Node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read();
	for(int i=1;i<=n;i++)
		s[i].x=read(),s[i].y=read();
	sort(s+1,s+n+1,cmp1);
	int x1=s[1].x,x2=s[1].y,sum=s[1].x+s[1].y;
	sort(s+2,s+n+1,cmp2);
	int idx=1,num=0,kk=0;
	for(int i=2;i<=n;i++){
		if(s[i].x>=min(x1,x2)) 
			break;
		idx=i;
		num+=s[i].x;
		kk++;
	}
	m-=num;
	int k=m/sum;
	int cnt=k*sum;
	k*=2;
	bool ok=false;
	if(cnt+x1<=m){
		k++;
		cnt+=x1;
		ok=true;
	}
	if(!ok){
		if(s[idx+1].x<x2){
			cnt=cnt-x2+s[idx+1].x;
			for(int i=idx+2;i<=n;i++){
				cnt+=s[i].x;
				if(cnt>m)
					break;
				k++;
			}
		}
		else{
			for(int i=idx+1;i<=n;i++){
				cnt+=s[i].x;
				if(cnt>m)
					break;
				k++;
			} 
		}
	}
	else{
		if(s[idx+1].x<x1){
			cnt=cnt-x1+s[idx+1].x;
			for(int i=idx+2;i<=n;i++){
				cnt+=s[i].x;
				if(cnt>m)
					break;
				k++;
			}
		}
		else{
			for(int i=idx+1;i<=n;i++){
				cnt+=s[i].x;
				if(cnt>m)
					break;
				k++;
			} 
		}
	}
	printf("%lld",k+kk);
	return 0;
} 
