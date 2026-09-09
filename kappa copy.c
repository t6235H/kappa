



double get_kappa_temperature_correction_factor(double n){
    if( round(10*n) % 5 != 0 || n > 34.5 || n < 18.0) return -1.0;
    double chart[69] = { 1.0 };
    return chart[round(10*n) / 5];
}

double get_kappa_volume_correction_factor(double n){
    if(n<=0 || n>49) return -1.0;
    double chart[50] = {1.0 };
    return chart[round(n)];
}