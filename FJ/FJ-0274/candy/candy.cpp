#include<bits/stdc++.h>
using namespace std;
struct f{
	long long x,y;
}a[100005];
bool cmp(f l,f k){
	return l.x<k.x;
}
long long n,m,ans,cnt=1,sum[100005];
      int main(){
      	freopen("candy.in","r",stdin);
      	freopen("candy.out","w",stdout);
      	cin>>n>>m;
      	for(long long i=1;i<=n;i++){
		  cin>>a[i].x>>a[i].y;
		  sum[i]=a[i].x+a[i].y;
      }
      sort(sum+1,sum+1+n);
      sort(a+1,a+1+n,cmp);
        while(a[cnt].x+a[cnt+1].x<sum[1]&&cnt+1<=n&&m>=a[cnt].x+a[cnt+1].x){
        	ans+=2;
        	m=m-a[cnt].x-a[cnt+1].x;
        	swap(a[cnt].x,a[cnt].y);
        	swap(a[cnt+1].x,a[cnt+1].y);
        	cnt+=2;
        	
		}

	    ans+=m/sum[1]*2;
	  
	    m=m%sum[1];
	 
	    cnt=1;
	    sort(a+1,a+1+n,cmp);
	  
	    while(m-a[cnt].x>=0){
	    	ans++;
	    	m-=a[cnt].x;
	    	cnt++;
		}
	    cout<<ans;
      	return 0;
	  }
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  
	  //8：22第一次参加NOIP，纪念一下
	  //转眼见已经16岁了，这个年纪在信竞，算是垂垂老矣了
	  //本蒟蒻估计只能Cu了
	  //准备打完就退役了 
	  
	  //9:35 什么鬼，样例7能过样例6却一直少1 不管了样例水的话应该能AC
	  //话说CCF对贪心是有什么特殊的感情吗，每次T1都是贪心 
	  
	  //12:12 绝望，T2草稿分析了半天，只得出了一个规律：记w=2的a为a2,w=1的a为a1
	  //对w=2与w=1的集合分别排序后，若冲突(即得不到最大值)，则2*a1[i-1]<a2[i]<2*a1[i]
	  //实在想不出要怎么用这个规律求组合，只能骗个4分....... 
	  
	  //why my T1 6th is 82 not 83?
	  
	  //ccfwcnm
	  
	  //i love you 
	  
	  //i don't love you
	  
	  //to be or not to be,this is the question
	  
	  //where there is a will,there is a way
	  
	  //roma wasn't built in a day
	  
	  //i miss you
	  
	  //i hate you
	  
	  //ptezxzh
	  
	  //notional olmpics information pie
	  
	  //computer scince pie
	  
	  //1145141919810
	  
	  //350234
	  
	  //怎么还有十分钟啊
	  
	  //河北师大附中 
	  //乒乓少年背向我 
	  //沉默的注视 
	  //无法离开的教室 
	  // 生活在经验里
	  // 直到大厦崩塌
	  
	  //电灯熄灭 
	  //物换星移 
	  //泥牛入海 
	  
	  //钟山风雨起苍黄，百万雄师过大江
	   
	
	  
	  
	  
	  
	  
