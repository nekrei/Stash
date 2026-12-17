struct Slope
{
    int x;
    int y;
    Slope(int a, int b){ 
        if(a<0) {x=-a; y= -b;}
        else {x=a; y=b;}
    }   
};
struct Cmp
{
    bool operator() (const Slope &a, const Slope &b) const{
        if(a.x==0 && b.x==0) return false;
        if(a.x==0) return true;
        if(b.x==0) return false;
        int l = lcm(a.x, b.x);
        int p = a.y*l/a.x;
        int q = b.y*l/b.x;
        return p<q;
    }
};
double angle(Slope a, Slope b) {
    if(a.x==0 || b.x==0) {
        if(b.x==0) swap(a,b);
        double ang = atan2(b.y, b.x);
        return M_PI/2 + ang;
    }

    int L = lcm(a.x,b.x);
    int num =  a.y*L/a.x - b.y*L/b.x;
    Slope M = Slope(a.x*b.x, a.y*b.y);
    int dum = M.x + M.y;
    return atan2(abs(num*M.x), L*dum);
}
pair<double,double> proj(int a, int b, Slope m) {
    int hyp = m.x * m.x + m.y * m.y;
    if(!hyp) return {0,0};
    double X = a*m.x/sqrt(hyp) + b*m.y/sqrt(hyp);
    return {X, sqrt(a*a + b*b)}; 
}