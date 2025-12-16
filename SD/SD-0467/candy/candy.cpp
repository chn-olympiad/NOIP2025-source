#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long x[100005],x2[100005],y[100005],v[100005],minx[100005],minn=2e9+1;
long long best,xbest,ybest,bestn=2e9+10;//best标准:在总价值最小时x最小 
long long t;//t有用 //T is my everything!
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int N=n,M=m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		x2[i]=x[i];
		v[i]=x[i]+y[i];
		if(v[i]==bestn){
//			minx[++minx[0]]=i;
			if(x[i]<x[best]){
				best=i;
			}
		}
		if(v[i]<bestn){
//			minx[0]=0;
//			minn=v[i];
//			minx[++minx[0]]=i;
			bestn=v[i];
			best=i;
		}
	}
	xbest=x[best];
	ybest=y[best];
//	cout<<minn<<endl;
//	for(int i=1;i<=minx[0];i++){
//		cout<<minx[i]<<" ";
//	}

//	cout<<endl;
//	cout<<best<<" "<<bestn<<endl;//测试用 
	
	//best是长期购买 
//	x[best]=1e9+1;//感觉没用 
//	y[best]=1e9+1;
	
	//下面要写短期购买
	//因为买y就要买x,所以必定要从x里面挑 (y>x另算)
	
//	cout<<endl;
	if(xbest<=ybest){
		sort(x+1,x+n+1);
		for(int i=1;2*x[i]<=bestn;i++){
//			cout<<1;
			if(m-x[i]<0){
//				cout<<2;
				break;
			}
			m-=x[i];
			t++;
//			cout<<3;
		}
		t+=2*(m/bestn);
		m%=bestn;
		if(m>=ybest){
			t++;
		}
	}
	else{
		long long t2=0;
		sort(x+1,x+n+1);
		for(int i=1;1.0*x[i]<=1.0*bestn/2;i++){
//			cout<<1;
			if(m-x[i]<0){
//				cout<<2;
				break;//买完了,所以 
			}
			m-=x[i];
			t++;
//			cout<<3;
		}
		t+=2*(m/bestn);
		m%=bestn;
		if(m>=xbest){
			t++;
		}
		m=M;
		swap(x2[best],y[best]);
		swap(xbest,ybest);
		sort(x2+1,x2+n+1);
		if(m-ybest>0){
			m-=ybest;
			t2++;
			for(int i=1;1.0*x[i]<=1.0*bestn/2;i++){
	//			cout<<1;
				if(m-x2[i]<0){
	//				cout<<2;
					break;//买完了,所以 
				}
				m-=x2[i];
				t2++;
	//			cout<<3;
			}
			t2+=2*(m/bestn);
			m%=bestn;
			if(m>=xbest){
				t2++;
			}
		}
		t=max(t,t2);
	}
	cout<<t<<endl;
//	for(int i=1;i<=n;i++){
//		cout<<x[i]<<" ";
//	}
//	cout<<endl;
//	for(int i=1;i<=n;i++){
//		x[i]+=x[i-1];
//		cout<<x[i]<<" ";
//	}
	return 0;
}
//9193,14
//9193-9044=149,68

//9039,15
//9039-8778=261,66
