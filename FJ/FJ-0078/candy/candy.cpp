#include<bits/stdc++.h>
using namespace std;

long long read(){
	long long x=0;
	bool flag=0;
	char f=getchar();
	while(f>'9'||f<'0'){
		if(f=='-')flag=1;
		f=getchar();
	}
	while(f<='9'&&f>='0'){
		x=x*10+f-'0';
		f=getchar();
	}
	if(flag)x=-x;
	return x;
}
const int N=1e5+5;
int n,p[N];
long long m,ans;
struct node{
	int x,y,z;
	bool operator<(const node &e) const{
	    return z<e.z;
	}
}a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		a[i].z=a[i].x+a[i].y;p[i]=a[i].x;
		a[i].x=i;
	}
	sort(a+1,a+n+1);
	if(a[1].x>=m)ans=1;
	sort(p+1,p+n+1);
	long long sum=0,o=m;
	ans=max(ans,(m/a[1].z)*2);
	for(int i=1;i<=n;i++){
		if(m<p[i]){
			break;
		}
		sum++,m-=p[i];
	    ans=max(ans,sum+(m/a[1].z)*2);
	//    cout<<ans<<endl;
	}
	printf("%lld",ans);
	return 0;
} 
