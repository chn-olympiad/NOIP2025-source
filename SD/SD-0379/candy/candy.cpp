#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
ull n,m;
int main(){	
    freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int a1[n+1];
	int a2[n+1];
	int ab[n+1];
	for(int i=1;i<=n;i++){
		cin>>a1[i]>>a2[i];
		ab[i]=a1[i]+a2[i];
	}
	sort(ab+1,ab+n+1);
	ull k=1e9;
	for(int i=1;i<=n;i++){
		if(a1[i]+a2[i]==ab[1]&&a1[i]<k){
			k=a1[i];
		} 
	}
	sort(a1+1,a1+n+1);
	ull num=0,l=1,s=0;
	while(l+2<=n){
		if(a1[l]+a1[l+1]<ab[1]&&a1[l+2]-a1[l]<ab[1]-a1[l]-a1[l+1]){
			if(a1[l]==k&&s==0){
			l++;
			s++;
		    }else if(a1[l+1]==k&&s==0){
			    if(a1[l]+a1[l+2]<ab[1]&&l+2<=n){
				l=l+3;
				num+=2;
				m-=a1[l]+a1[l+2];
			    }else{
				    break;
			    }
			    s++;
		    }else{
			    m-=a1[l]+a1[l+1];
			    l=l+2;
			    num+=2;
		    }
		}else{
			break;
		}
	}
	ull t=m/ab[1];
	num+=t*2;
	m-=t*ab[1];
	if(m>=a1[l]+k){
		num+=2;
		l++;
	}else if(m>=a1[l]+a1[l+1]){
		l=l+2;
		num+=2;
	}else if(m>=a1[l]||m>=k){
		num++;
	}
	cout<<num<<endl;
	return 0;
} 
