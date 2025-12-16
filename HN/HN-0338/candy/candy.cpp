#include<bits/stdc++.h>
using namespace std;
long long n,m,mi=1e18+7,op=0,f1,f2,cd=0,rs=0;
struct one{
	long long x,y,z;
}a[100005];
bool cmp(one a1,one b1){
	return a1.x<b1.x;
}
bool cmp2(one a1,one b1){
	return a1.z<b1.z;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(a[i].z<=mi){
			mi=a[i].z;
		}
		mi=min(a[i].z,mi);
	}
	if(mi>=m+1){
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			op+=a[i].x;
			if(op>=m+1){
				cout<<i-1<<endl;
				return 0;
			}
		}
		cout<<n<<endl;
		return 0;
	}
	else{
		sort(a+1,a+n+1,cmp);
		cd=(m/mi)*2;
		rs=cd;
		for(int i=1;i<=n;i++){
			op+=a[i].x;
			if(op>=m+1){
				break;
			}
			cd=i+((m-op)/mi)*2;
			rs=max(rs,cd);
		}
		cout<<rs<<endl;
	}
	return 0;
}
 
