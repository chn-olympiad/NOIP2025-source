#include<bits/stdc++.h>
using namespace std;
long long s1[100005],s2[100005],s3[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long m,n;
	int minn=INT_MAX,k,kk=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s1[i]>>s2[i];
		s3[i]=s1[i]+s2[i];
		if(s3[i]<minn){
			minn=s3[i];
			k=i;
		}
	}
	sort(s1+1,s1+1+n);
	long long zu,ans=0,num=0,he=0,yu=m%s3[k];
	zu=m/s3[k];
	for(int i=1;i<=n;i++){
		if(he+s1[i]<=yu){
			he+=s1[i];
			ans++;
			kk=i;
		}
		else{
			break;
		}
	}
	yu=yu+s3[k]-he;
	he=0;
	for(int i=kk+1;i<=n;i++){
		if(he+s1[i]<=yu){
			num++;
			he+=s1[i];
		}else{
			if(num>=2){
			zu--;
			yu=yu+s3[k]-he;
			ans+=num;
			num=1;
			he=s1[i];
			}else{
				break;
			}
		}
	}
	ans+=zu*2;
	m-=zu*s3[k];
	cout<<ans;
	return 0;
}
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
//orz 
