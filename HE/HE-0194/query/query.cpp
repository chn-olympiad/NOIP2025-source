#include<iostream>
#include<cstring>
using namespace std;
const long long N=50005;
long long n,a[N],q,L,R,sum[N],l,r,ma,k[N],kk,ans,i,s[20]={1,8,4,4,6,7,4,4,0,7,3,7,0,9,5,5,1,6,1,6},ss[6],s2[20];
void shx(long long aa){
	memset(ss,0,sizeof(ss));
	int ll=5,cnt=0;
	while(aa){
		ss[ll-cnt]=aa%10;
		aa/=10;
		cnt++;
	}
}
void dyj(){
	for(int i=0;i<20;i++){
		s2[i]=s[i];
	}
	int it=19,iit=5;
	while(1){
		if(iit<0){
			break;
		}
		if(s2[it]>=ss[iit]){
			s2[it]-=ss[iit];
		}else{
			s2[it]=10+s2[it]-ss[iit];
			s2[it-1]--;
		}
		it--;
		iit--;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=a[i]+sum[i-1];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ans=0;
		for(int j=1;j<=n;j++){
			ma=-1;
			for(i=L;i<=R;i++){
				r=j;
				l=j-i+1;
				while(r<=n&&l<=j){
					if(l>=1&&r<=n&&j>=l&&j<=r){
						kk=sum[r]-sum[l-1];
						if(kk>ma){
							ma=kk;
						}
					}
					l++;
					r++;
				}
			}
			k[j]=ma;
		}
		for(i=1;i<=n;i++){
			ans=ans^(i*k[i]);
		}
		if(ans>=0){
			cout<<ans<<endl;
		}else{
			shx(-ans);
			dyj();
			for(int i=0;i<20;i++){
				cout<<s2[i];
			}
			cout<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
