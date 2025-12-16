#include<bits/stdc++.h>
using namespace std;
typedef long long lol;
lol cx1,cy1;//mxi=0x3f3f3f3f3f3f3f3f;
lol n,m,ans,ta,cnt,tem;
lol sum[100007];
struct node{
	lol xi,yi;
	bool op;
}cs[100007];
bool cmp1(node ca1,node ca2){
	return ca1.xi+ca1.yi<ca2.xi+ca2.yi;
}
bool cmp2(node ca1,node ca2){
	return ca1.xi<ca2.xi;
}
//bool check(int tx){
//	
//}

//lol l,r,mid,as;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(lol i=1;i<=n;i++){
		cin>>cs[i].xi>>cs[i].yi;	
		//if(mxi>cs[i].xi) mxi=cs[i].xi;
	}
	sort(cs+1,cs+1+n,cmp1);
	cs[1].op=1;
	cx1=cs[1].xi,cy1=cs[1].yi;
	sort(cs+1,cs+1+n,cmp2);
	tem=m;
	for(lol i=1;i<=n&&tem>=0&&cs[i].xi<(cx1+cy1);i++){
		//if(cs[i].op) continue;
		tem-=cs[i].xi;
		sum[i]=sum[i-1]+cs[i].xi;
		cnt++;
	}
	//cout<<"!"<<sum[0]<<endl;
	for(int i=0;i<=cnt;i++){
		ta=i+((m-sum[i])/(cx1+cy1))*2;
		//cout<<i<<"*"<<ta<<"*"<<((m-sum[i]))<<endl;
		ans=max(ans,ta);
	}
	cout<<ans;
//	l=0,r=m/mxi; 
//	while(l<=r){
//		mid=l+((r-l)>>1); 
//		if(check(mid)){//ÄÜ·ñÂòµ½mid¸ö
//			as=mid;
//			l=mid+1;
//		}
//		else{
//			r=mid-1;
//		}
//	}
	
	//cout<<"!!";
//	ans2+=(m/(cx1+cy1))*2;
//	cout<<max(ans1,ans2);
	return 0;
}
