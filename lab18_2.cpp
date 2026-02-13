#include<iostream>
using namespace std;

struct Rect{
	double x,y,w,h;
};

double overlap(Rect* r1, Rect* r2) {

    double left = (r1->x > r2->x) ? r1->x : r2->x;
    
    double r1_right = r1->x + r1->w;
    double r2_right = r2->x + r2->w;
    double right = (r1_right < r2_right) ? r1_right : r2_right;
    
    double w_overlap = right - left;

    double top = (r1->y < r2->y) ? r1->y : r2->y;
   
    double bottom_r1 = r1->y - r1->h;
    double bottom_r2 = r2->y - r2->h;
    double bottom = (bottom_r1 > bottom_r2) ? bottom_r1 : bottom_r2;
    
    double h_overlap = top - bottom;

    if (w_overlap > 0 && h_overlap > 0) {
        return w_overlap * h_overlap;
    } else {
        return 0;
    }
}