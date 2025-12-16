#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+1000;
int n,m,tp1,tp2,sum;
struct ll{
	int x,y;
}a[N];
struct oo{
	int z,w;
}xx[N],he[N],yy[N];
bool cmp1(oo p,oo q){
	return p.z<q.z;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		xx[i].z=a[i].x,xx[i].w=i;
		yy[i].z=a[i].y,yy[i].w=i;
		he[i].z=a[i].x+a[i].y,he[i].w=i; 
		if(a[i].x==a[i].y){
			tp1++;
//			cout<<a[i].x<<" "<<a[i].y<<endl;
		}
		if(a[i].x>a[i].y) tp2++;
	}
	sort(xx+1,xx+1+n,cmp1),sort(yy+1,yy+1+n,cmp1);
	sort(he+1,he+1+n,cmp1);
//	cout<<tp1<<" "<<tp2<<endl;
	if(tp1==n||tp2==n){
		int k=1;
		sum=(m/he[1].z)*2;
		m-=sum*he[1].z/2;
		while(m>xx[k].z){
			m-=xx[k].z;
			k++;
			sum++;
		}
		cout<<sum;
		return 0;
	}else{
//		cout<<-1<<endl;
		int s=he[1].z,s2=0,k;
		for(int i=1;i<=n;i++){
			s2+=xx[i].z;
			if(s2>s){
				k=i-1;
				break;
			}
		}
//		cout<<k;
		if(k>=3){
			m-=s2;
			sum+=k;
			sum+=m/s;
		}else{
			sum=(m/he[1].z)*2;
		    m-=sum*he[1].z/2;
	    	while(m>xx[k].z){
	    		m-=xx[k].z;
	    		k++;
	    		sum++;
	    	}
		}
		cout<<sum;
	}
	return 0;
}
