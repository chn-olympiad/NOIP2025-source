#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=100010;
struct node{
    int fst,sec,tot;
}a[N];
int b[N],c[N];

bool cmp(int x,int y){
    return x<y;
}
bool cmp2(node x,node y){
    return x.tot<y.tot;
}

int main (){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i].fst,&a[i].sec);
        a[i].tot=a[i].fst+a[i].sec;
    }
    for(int i=1;i<=n;i++){
        b[i]=a[i].fst;
    }
    sort(b+1,b+n+1,cmp);
    sort(a+1,a+n+1,cmp2);
//    for(int i=1;i<=n;i++){
//        printf("%d ",b[i]);
//    }
//    printf("\n");
//    printf("a[1]: %d %d %d\n",a[1].fst,a[1].sec,a[1].tot);
    ll ans1=m/a[1].tot*2;//第一种答案可能
    int m1=m;
//    printf("first plus: %lld\n",m/a[1].tot*2);
//    printf("c[1]=%d,m=%lld\n",a[1].tot,m);
//    printf("left:%lld used:%lld\n",m-(m/a[1].tot)*a[1].tot,m/a[1].tot*a[1].tot);
    m1=m1-(m1/a[1].tot)*a[1].tot;
    int f1=1;
    while(f1<=n){
        if(m1<b[f1]) break;
        m1-=b[f1];
        ans1++;
        f1++;
    }

/*
    ll ans2=m/c[1]*2-2;//第二种 退一次买xi
    int m2=m;
    m2=m2-(m2/c[1])*c[1]+c[1];
    int f2=1;
    while(f2<=n){
        if(m2<b[f2]) break;
        m2-=b[f2];
        ans2++;
        f2++;
    }*/
//    cout<<"1 OK"<<endl;
    ll ans2=ans1;//新第二种 不断的退以不断的买xi
    int m2=m1,f2=f1;//先正常买
//    printf("ans2=%lld leftmoney=%d f2=%d\n",ans2,m2,f2);
    //开始挨个退，退一个买新xi，直到退掉一组xiyi买不到2个
    int newget=2147483647,leftt=m2,flg=1;//flg=1退yi
    while(flg==0||(flg==1&newget>=2)){
        if(flg==1) newget=0;
        if(flg==1) leftt+=a[1].sec;
        else leftt+=a[1].fst;
//        if(flg==1) printf("Out yi! now left %d\n",leftt);
//        else printf("Out xi! now left %d\n",leftt);
        flg=!flg;
        while(b[f2]<=leftt){
            newget++;
//            printf("get %d yuans candy!\n",b[f2]);
            leftt-=b[f2++];
        }
        if(flg==1&&newget>2){
            ans2+=newget-2;
        }
//        printf("Now new get is %d\n",newget);
//        printf("ans2=%lld leftmoney=%d f2=%d\n",ans2,m2,f2);
    }

//    cout<<"2 ok"<<endl;
    printf("%lld",max(ans1,ans2));
    return 0;
}
/*
即买1颗为fst元，买2颗为fst+sec元

7 3 1
1 2 3

当xi==yi 直接买最小的xi
当xi>=yi 买最小的xi+yi

即先买最小的xi+yi 买完后挨个买最小的xi

若有xi<=yi 是否考虑退一个yi以买更多的xi？
仅需考虑所有不超过x1+y1的xi
即退一组xiyi，用来买不超过xi+yi的xi

不行，退的不够多
最后两个样例有问题
candy6 我82 ans83
candy7 我1606 ans1620
构造一个极端一点的试一下

10 26
5 8
2 100
2 100
1 100
1 100
2 100
2 100
1 100
1 100
2 100
我的：ans1=4 ans2=2+

需要不断的退，直到退掉能买的糖果数大于等于2
*/