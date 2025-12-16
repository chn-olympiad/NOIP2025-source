#include<bits/stdc++.h>
using namespace std;
//按区间长度分块，预处理时枚举区间长度，使用单调队列进行计算 
//O(n^2+Qn*sqrt(n))，非常悬 
//氧化钙的，常数怎么还这么大，这次NOIP要寄了 
int n,Q;
long long a[50001]={};
int B,num; //B是块长，num是块数 
long long tmpsum[50001]={};
long long C[50001][231]={};
long long tmpans[50001]={};
int L[231]={},R[231]={}; //块的左端点和右端点
int q[100001]={},l=0,r=-1; //存放下标的单调队列 
bool empty(){
	return r-l+1==0;
}
void clear(){
	l=0;r=-1;
}
long long front(){
	return tmpsum[q[r]];
}
long long MAX(){ //查询目前单调队列中tmpsum元素的最大值 
	return tmpsum[q[l]];
}
void insert(int idx){ //插入下标为idx的tmpsum元素 
	while(!empty()&&tmpsum[idx]>=front())r--;
	q[++r]=idx;
}
void prework(){
	
	for(int len=1;len<=n;len++){
		clear();
		int bel=(len-1)/B+1; //属于第几块 
		tmpsum[1]=0ll;
		for(int i=1;i<=len;i++){
			tmpsum[1]+=a[i];
		}
		for(int i=len+1;i<=n;i++){
			tmpsum[i-len+1]=tmpsum[i-len];
			tmpsum[i-len+1]+=a[i];
			tmpsum[i-len+1]-=a[i-len];
		}
		for(int i=1;i<=n;i++){
			while(!empty()&&q[l]<i-len+1)l++; //删除过早的 
			if(i<=n-len+1)insert(i); //插入新的
			C[i][bel]=max(C[i][bel],MAX()); //查询！ 
		}
	}
}
bool pwk=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n==1)B=1;
	else B=(int)(sqrt(n*1.0))+1;
	num=(n-1)/B+1;
	for(int i=1;i<=num;i++){
		R[i]=min(B*i,n);
		L[i]=R[i-1]+1;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=num;j++){
			C[i][j]=-0x3f3f3f3f3f3f3f3fll;
		}
	}
	/*
	for(int i=1;i<=n;i++){
		
	
	for(int j=1;j<=num;j++){
		cout<<"第"<<i<<"个元素在长度["<<L[j]<<", "<<R[j]<<"]下最大值为："<<C[i][j]<<endl;
	}}
	*/
	cin>>Q;
	while(Q--){
		int ll,rr;
		cin>>ll>>rr;
		if(ll!=rr&&rr>32&&!pwk){
			prework();
			pwk=1;
		}
		int bel_l=(ll-1)/B+1;
		int bel_r=(rr-1)/B+1;
		if((!pwk) || bel_r-bel_l<=1){ //没有整块，直接暴力 
			for(int i=1;i<=n;i++)tmpans[i]=-0x3f3f3f3f3f3f3f3fll;
			for(int len=ll;len<=rr;len++){
				clear();
				tmpsum[1]=0ll;
				for(int i=1;i<=len;i++){
					tmpsum[1]+=a[i];
				}
				for(int i=len+1;i<=n;i++){
					tmpsum[i-len+1]=tmpsum[i-len];
					tmpsum[i-len+1]+=a[i];
					tmpsum[i-len+1]-=a[i-len];
				}
				for(int i=1;i<=n;i++){
					while(!empty()&&q[l]<i-len+1)l++; //删除过早的 
					if(i<=n-len+1)insert(i); //插入新的
					tmpans[i]=max(tmpans[i],MAX()); //查询！
				}
			}
		}else{ //先对散块暴力，再叠加块内答案
			//左散块 
			for(int i=1;i<=n;i++)tmpans[i]=-0x3f3f3f3f3f3f3f3fll;
			int rr1=R[bel_l];
			for(int len=ll;len<=rr1;len++){
				clear();
				tmpsum[1]=0ll;
				for(int i=1;i<=len;i++){
					tmpsum[1]+=a[i];
				}
				for(int i=len+1;i<=n;i++){
					tmpsum[i-len+1]=tmpsum[i-len];
					tmpsum[i-len+1]+=a[i];
					tmpsum[i-len+1]-=a[i-len];
				}
				for(int i=1;i<=n;i++){
					while(!empty()&&q[l]<i-len+1)l++; //删除过早的 
					if(i<=n-len+1)insert(i); //插入新的
					tmpans[i]=max(tmpans[i],MAX()); //查询！
				}
			}
			//右散块 
			int ll2=L[bel_r];
			for(int len=ll2;len<=rr;len++){
				clear();
				tmpsum[1]=0ll;
				for(int i=1;i<=len;i++){
					tmpsum[1]+=a[i];
				}
				for(int i=len+1;i<=n;i++){
					tmpsum[i-len+1]=tmpsum[i-len];
					tmpsum[i-len+1]+=a[i];
					tmpsum[i-len+1]-=a[i-len];
				}
				for(int i=1;i<=n;i++){
					while(!empty()&&q[l]<i-len+1)l++; //删除过早的 
					if(i<=n-len+1)insert(i); //插入新的
					tmpans[i]=max(tmpans[i],MAX()); //查询！
				}
			}
			//中间整块，块编号从bel_l+1到bel_r-1
			int lll=bel_l+1,rrr=bel_r-1;
			for(int i=1;i<=n;i++){
				for(int bel=lll;bel<=rrr;bel++){
					tmpans[i]=max(tmpans[i],C[i][bel]);
				}
			}
		}
		unsigned long long output=0;
		for(int i=1;i<=n;i++){
			output^=((unsigned long long)(i*tmpans[i]));
		}
		cout<<output<<endl;
	}
	return 0;
}
