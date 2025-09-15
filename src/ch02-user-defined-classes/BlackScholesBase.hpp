#pragma once

#include <array>

enum class PayoffType
{
    Call = 1,
    Put = -1
};

enum class RiskValues
{
    Delta,
    Gamma,
    Vega,
    Rho,
    Theta
};

class BlackScholesBase
{
public:
    BlackScholesBase(double strike, double spot, double time_to_exp,
        PayoffType payoff_type, double rate, double div = 0.0);
    
    double operator()(double vol) const;

private:
    std::array<double, 2> compute_norm_args_(double vol) const;
    double norm_cdf_(double x) const;

    double strike_, spot_, time_to_exp_;
    PayoffType payoff_type_;
    double rate_, div_;
};

double implied_volatility(const BlackScholesBase& bsc, double opt_mkt_price, double x0, double x1,
    double tol = 1e-6, unsigned max_iter = 1000);