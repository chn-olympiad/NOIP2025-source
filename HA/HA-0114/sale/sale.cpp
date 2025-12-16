#include<bits/stdc++.h>
using namespace std;
int kk[100005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,l,n,m;
	long long p=0;
	cin>>T>>l;
	if(T<=5){
		//20·Ö 
		int pl=0;
		for(int i=0;i<l;i++){
			cin>>n>>m;
			pl=0;
			int pp[11]={},s[11]={};
			long long vid[11]={};
			for(int j=0;j<=10;j++){
				pp[j]=1;
			}
			for(int j=0;j<n;j++){
				cin>>kk[j];
				pp[j]=2;
			}
			for(s[0]=1;s[0]<=pp[0];s[0]++){
				for(s[1]=1;s[1]<=pp[1];s[1]++){
					for(s[2]=1;s[2]<=pp[2];s[2]++){
						for(s[3]=1;s[3]<=pp[3];s[3]++){
							for(s[4]=1;s[4]<=pp[4];s[4]++){
								for(s[5]=1;s[5]<=pp[5];s[5]++){
									for(s[6]=1;s[6]<=pp[6];s[6]++){
										for(s[7]=1;s[7]<=pp[7];s[7]++){
											for(s[8]=1;s[8]<=pp[8];s[8]++){
												for(s[9]=1;s[9]<=pp[9];s[9]++){
													int vsi[11]={};
													for(int j=0;j<n;j++){
														vid[j]=kk[j]*s[j];
														vid[j]=vid[j]*10000+300-s[j]*100+j;
													}
													sort(vid,vid+n);
													int p=m,r=-1,niu=-1;
													long long sum=0;
													for(int j=n-1;j>=0;j--){
														if(vid[j]%10000/100<=p){
															sum+=kk[vid[j]%100];
															vsi[j]=1;
															p-=vid[j]%10000/100;
															if(vid[j]%10000/100==1){
																niu=r;
																r=j;
															}
														}
													}
													int yd=0;
													for(int i=0;i<n;i++){
														if(vsi[i]==0){
															yd=1;
															break;	
														}
													}
													if(yd==0){
														pl++;
														continue;
													}
													long long ljx=sum;
													if(p==1){
														if(r!=-1){
															sum-=kk[vid[r]%100];
														}
													} 
													if(p==0){
														if(r!=-1&&niu!=-1){
															sum-=kk[vid[niu]%100];
															sum-=kk[vid[r]%100];
														}
													}
													if(sum!=ljx){
														for(int j=n-1;j>=0;j--){
															if(vid[j]%10000/100==2&&vsi[j]==0){                 
																sum+=kk[vid[j]%100];
																break;
															}
														}
													}
													if(sum<=ljx){
														pl++;
													} 
												}
											}
										}
									}
								} 
							}
						}
					}
				}
			}
			cout<<pl<<endl;
		}
	}
	if(T==16||T==18){
		//8·Ö 
		for(int i=0;i<l;i++){
			cin>>n>>m;
			for(int j=0;j<n;j++){
				cin>>kk[j];
			}
			p=1;
			for(int j=0;j<n;j++){
				p*=2;
				p%=998244353;
			}
			cout<<p<<endl;
		}
	}
}
