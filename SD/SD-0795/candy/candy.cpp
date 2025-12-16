#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[100100][3],n,m,s;
struct node{
	int x,y,ij;
}b[100100];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	int minn=pow(2,62),mi,A=1,B=1;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]!=a[i][1])A=0;
		if(a[i][0]<a[i][1])B=0;
		
		a[i][2]=a[i][0]+a[i][1];
		b[i].x=a[i][0];b[i].y=a[i][1];b[i].ij=i;
		if(minn>a[i][2]){
			minn=a[i][2];mi=i;
		}
	}
	if(A){
		minn/=2;
		cout<<m/minn;return 0;
	}
	if(B){
		s+=(m/minn)*2;m%=minn;
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(m>=b[i].x){
				m-=b[i].x;s++;
			}
		}
		cout<<s;
		return 0;
	}
	sort(b+1,b+n+1,cmp);
	int gs=m/minn,c[2],ii=0,mii;
	s+=(m/minn)*2;m%=minn;
	for(int i=1;i<=n;i++){
			c[ii++]=i;
			if(ii==2){
				if(b[c[0]].x+b[c[1]].x<minn&&m>=(b[c[0]].x+b[c[1]].x)){
					m-=(b[c[0]].x+b[c[1]].x);s+=2;ii=0;
					swap(b[c[0]].y,b[c[0]].x);
					swap(b[c[1]].y,b[c[1]].x);
				}
				else if(b[c[0]].x+b[c[1]].x<minn&&gs>=1){
					gs--;m+=minn-(b[c[0]].x+b[c[1]].x);
					swap(b[c[0]].y,b[c[0]].x);
					swap(b[c[1]].y,b[c[1]].x);ii=0;
				}
				else break;
			}
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(b[i].ij==mi)mii=i;
	}
	for(int i=1;i<=n;i++){
		if(b[i].x<a[mi][1]&&gs>=1&&mii!=i){
			m+=a[mi][1]-b[i].x;gs--;
			swap(b[mii].x,b[mii].y);
			swap(b[i].x,b[i].y);
			break;
		}
	}sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=b[i].x){
			m-=b[i].x;s++;
		}
	}
	cout<<s;
	return 0;
}//tongyangcuo
//zhememafandefanhuitanxinjingranyougebayanglimeiguo,xiwangbiekawo 
