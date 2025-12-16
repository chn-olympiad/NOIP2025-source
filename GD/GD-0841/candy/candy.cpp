#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int f[100005][3];
void work1(){
	int hhh[2],k;
	scanf("%lld%lld",&hhh[0],&hhh[1]);
	k=m/(hhh[0]+hhh[1]);
	k*=2;
	if(m%(hhh[0]+hhh[1])>=hhh[0])k++;
	cout<<k;
}
int d[100];
int zy[100];
void work2(){
	int hhh[3][3]={0},maxp=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&hhh[i][0],&hhh[i][1]);
	}
	for(int i=0;i<=20;i++){
		for(int j=0;j<=20;j++){
			int sum=0;
			sum=(hhh[1][0]+hhh[1][1])*(i/2)+(hhh[2][0]+hhh[2][1])*(j/2);
			if(i%2)sum+=hhh[1][0];
			if(j%2)sum+=hhh[2][0];
			if(sum<=m)
			maxp=max(maxp,i+j);
		}
	}
	cout<<maxp;
}
void work10(){
	int hhh[20][3]={0},ans=0,minp=0,minn=0x7ffff,wxgsdclm=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&hhh[i][0],&hhh[i][1]);
		if(minn>hhh[i][0]+hhh[i][1]){
			minn=hhh[i][0]+hhh[i][1];
			minp=i;
		}
	}
	ans=2*m/minn;
	priority_queue<int,vector<int>,greater<int> >h;
	h.push(hhh[minp][0]);
	for(int i=1;i<=ans+2;i++){
		wxgsdclm+=(i%2)*hhh[minp][0]+((i-1)%2)*hhh[minp][1];
		d[wxgsdclm]=d[wxgsdclm-((i%2)*hhh[minp][0]+((i-1)%2)*hhh[minp][1])]+1;
		zy[wxgsdclm]=i;
//		cout<<i<<" "<<wxgsdclm<<" "<<((i+1)/2)*minn-((i)%2)*hhh[minp][1]<<endl;
	}
	int mtp=0,mpt=0;
	for(int i=0;i<=m;i++){
		if(d[i])mtp=d[i];
		else d[i]=mtp;
		if(zy[i])mpt=zy[i];
		else zy[i]=mpt;
	}
//	for(int kkk=0;kkk<=m;kkk++)cout<<zy[kkk]<<" ";
//	cout<<endl;
	for(int i=1;i<=n;i++){
		if(i!=minp)h.push(hhh[i][0]);
	}
	for(int i=1;i<=n;i++){
		int tmp=h.top();
		for(int j=m;j>=tmp;j--){
			if(zy[i]%2){
				if(j-((zy[j])/2)*minn-((zy[j]-1)%2)*hhh[minp][1]>=tmp)
				d[j]=max(d[j],d[j-tmp]+1);
//				cout<<j<<" "<<((zy[j])/2)*minn-((zy[j]-1)%2)*hhh[minp][1]<<"\n";
//d[j]=max(d[j],d[j-hhh[minp][0]]+1);
			}
			else if(!(zy[i]%2)){
				if(j-((zy[j])/2)*minn-((zy[j]-1)%2)*hhh[minp][1]>=tmp)
				d[j]=max(d[j],d[j-tmp]+1);
//				cout<<j<<" "<<((zy[j])/2)*minn-((zy[j]-1)%2)*hhh[minp][1]<<"\n";
//d[j]=max(d[j],d[j-hhh[minp][0]]+1);
			}
		}
		h.pop();
//		for(int kkk=0;kkk<=m;kkk++)cout<<d[kkk]<<" ";
//		cout<<endl;
	}
	cout<<d[m];
}
int dp[40004];
int zyx[40004];
signed main(){
//	freopen("candy2.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	if(n==1){
		work1();
		return 0;
	}
	else if(n==2){
		work2();
		return 0;
	}
	else if(n<=10){
		work10();
		return 0;
	}
	else {
		bool flagA=1,flagB=0;
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&f[i][0],&f[i][1]);
			if(f[i][0]!=f[i][1])flagA=0;
		}
		if(flagA){
			int minn=1000000000;
			for(int i=1;i<=n;i++){
				minn=min(minn,f[i][0]);
			}
			int ans=m/minn;
			cout<<ans;
			return 0;
			
		}
//		else if(flagB){
//			
//		}
		else{
	
	int ans=0,wxgsdclm=0,minp=0,minn=1000000099;
			for(int i=1;i<=n;i++){
				if(minn>f[i][0]+f[i][1]){
					minn=f[i][0]+f[i][1];
					minp=i;
				}
				else if(minn==f[i][0]+f[i][1]){
					if(f[minp][0]>f[i][0]){
						minn=f[i][0]+f[i][1];
						minp=i;
					}
				}
			}
			ans=2*m/minn;
			wxgsdclm=m%minn;
			priority_queue<int,vector<int>,greater<int> >h;
//			h.push(f[minp][0]);
			for(int i=1;i<=n;i++){
				h.push(f[i][0]);
			}
			for(int i=1;i<=n;i++){
				int tmp=h.top();
				if(wxgsdclm>=tmp){
					wxgsdclm-=tmp;
					ans++;
				}
				h.pop();
			}
			cout<<ans;
	
//			int ans=0,minp=0,minn=0x7fffffff,wxgsdclm=0,lww=0;
//			for(int i=1;i<=n;i++){
//				if(minn>f[i][0]+f[i][1]){
//					minn=f[i][0]+f[i][1];
//					minp=i;
//				}
//			}
//			memset(dp,0,sizeof(dp));
//			ans=2*m/minn;
////			cout<<minn<<" ";
//			priority_queue<int,vector<int>,greater<int> >h;
//			h.push(f[minp][0]);
//			for(int i=1;i<=ans+2;i++){
//				lww=wxgsdclm;
//				wxgsdclm+=(i%2)*f[minp][0]+((i-1)%2)*f[minp][1];
//				dp[wxgsdclm]=dp[lww]+1;
//				zyx[wxgsdclm]=i;
//			}
////			for(int i=1;i<=m;i++)cout<<dp[i]<<" ";
//			int mtp=0,mpt=0;
//			for(int i=0;i<=m;i++){
//				if(dp[i])mtp=dp[i];
//				else dp[i]=mtp;
//				if(zyx[i])mpt=zyx[i];
//				else zyx[i]=mpt;
//			}
//			
//			for(int i=1;i<=n;i++){
//				if(i!=minp)h.push(f[i][0]);
//			}
//			for(int i=1;i<=n;i++){
//				int tmp=h.top();
//				for(int j=m;j>=tmp;j--){
//					if(zyx[i]%2){
//						if(j-((zyx[j])/2)*minn-((zyx[j]-1)%2)*f[minp][1]>=tmp)
//						d[j]=max(d[j],d[j-tmp+1]+1);
////						dp[j]=max(dp[j],dp[zyx[i-1]*minp/2+]+1);
//					}
//					if(!(zyx[i]%2)){
//						if(j-((zyx[j])/2)*minn-((zyx[j]-1)%2)*f[minp][1]>=tmp)
//						d[j]=max(d[j],d[j-tmp+1]+1);
////						dp[j]=max(dp[j],dp[j-f[minp][1]]+1);
//					}
//				}
////				for(int kkk=0;kkk<=m;kkk++)cout<<dp[kkk]<<" ";
////				cout<<endl;
//			}
//			h.pop(); 
//			cout<<dp[m];
		}
	}
}//			for(int i=1;i<=n;i++){
//				scanf("%lld%lld",&hhh[i][0],&hhh[i][1]);
//				if(minn>hhh[i][0]+hhh[i][1]){
//					minn=hhh[i][0]+hhh[i][1];
//					minp=i;
//				}
//			}
//			ans=2*m/minn;
//			wxgsdclm=m%minn;
//			priority_queue<int,vector<int>,greater<int> >h;
//			h.push(hhh[minp][0]);
//			for(int i=1;i<=n;i++){
//				if(i!=minp)h.push(hhh[i][0]);
//			}wxgsdclm-((i%2)*f[minp][0]+((i-1)%2)*f[minp][1])
//			for(int i=1;i<=n;i++){
//				if(wxgsdclm>h.top()){
//					ans++;
//					wxgsdclm-=h.top();
//					h.pop();
//				}
//			}
//			cout<<ans;
//			for(int i=1;i<=n;i++){
//				for(int j=0;j<=m;j++){
//					dp[i][j]=max(dp[i-1][j-f[i][0]]+1,dp[i-1][j]);
//				}
//			}
//int ans=0,wxgsdclm=0,minp=0,minn=1000000099;
//			for(int i=1;i<=n;i++){
//				if(minn>f[i][0]+f[i][1]){
//					minn=f[i][0]+f[i][1];
//					minp=i;
//				}
//				else if(minn==f[i][0]+f[i][1]){
//					if(f[minp][0]>f[i][0]){
//						minn=f[i][0]+f[i][1];
//						minp=i;
//					}
//				}
//			}
//			ans=2*m/minn;
//			wxgsdclm=m%minn;
//			priority_queue<int,vector<int>,greater<int> >h;
//			h.push(f[minp][0]);
//			for(int i=1;i<=n;i++){
//				if(i!=minp)h.push(f[i][0]);
//			}
//			for(int i=1;i<=n;i++){
//				int tmp=h.top();
//				for(int j=0;j<m;j++){
//					d[j]=max(d[j],d[j-tmp]);
//				}
//			}
//			cout<<ans;
