#include<bits/stdc++.h>
using namespace std;
struct EUDG{
	long long x,y,z;
};
bool com(EUDG o,EUDG u){
	return o.x<u.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	EUDG a[n];
	long long min=0,minx=0;
	for(int i=0;i<n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(i==0){
			min=a[i].z;
			minx=a[i].x;
		}
		if(a[i].z<min){
			min=a[i].z;
			minx=a[i].x;
		}
	}
	if(n==1){
		long long temp=0;
		while(true){
			if(temp%2==1){
				m=m-a[0].y;
				if(m<0){
					cout<<temp<<endl;
					return 0;
				}
				temp++;
			}
			if(temp%2==0){
				m=m-a[0].x;
				if(m<0){
					cout<<temp<<endl;
					return 0;
				}
				temp++;
			}	
		}
	}
	sort(a,a+n,com);
	long long k=0,count=0,ans=0,l=0;
	for(int i=0;i<n;i++){
		if(a[i].z==min){
			continue;
		}
		else{
			if(k+a[i].x<=min){
				k=k+a[i].x;
				count++;
			}
			else{
				l=1;
				if(count<=2){
					break;
				}
				else{
					ans=ans+count;
					m=m-k;
					k=a[i].x;
					count=1;
				}
			}
		}
	}	
	if(l==0){
		ans+=count;
		m=m-k;
	}
	long long h= m % min;
	long long end=(m-h)/min;
	if(h>=minx){
		ans++;
	}
	cout<<ans+2*end<<endl;;
	return 0;
}
