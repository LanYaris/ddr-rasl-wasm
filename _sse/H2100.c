/* H2100.f -- translated by f2c (version 20240504).
   You must link the resulting object file with libf2c:
	on Microsoft Windows system, link with libf2c.lib;
	on Linux or Unix systems, link with .../path/to/libf2c.a -lm
	or, if you install libf2c.a in a standard place, with -lf2c -lm
	-- in that order, at the end of the command line, as in
		cc *.o -lf2c -lm
	Source for libf2c is in /netlib/f2c/libf2c.zip, e.g.,

		http://www.netlib.org/f2c/libf2c.zip
*/

#include "f2c.h"

/* Common Block Declarations */

struct {
    doublereal pts1, pts2, pts3;
} points_;

#define points_1 points_

struct {
    doublereal neta, bwind, hewind, mxns;
} value1_;

#define value1_1 value1_

struct {
    real scm[700000]	/* was [50000][14] */, spp[60]	/* was [20][3] */;
} single_;

#define single_1 single_

struct {
    integer ceflag, tflag, ifflag, nsflag, wdflag;
} flags_;

#define flags_1 flags_

struct {
    integer idum;
} value3_;

#define value3_1 value3_

struct rand3_1_ {
    integer idum2, iy, ir[32];
};

#define rand3_1 (*(struct rand3_1_ *) &rand3_)

struct {
    doublereal sigma;
    integer bhflag;
} value4_;

#define value4_1 value4_

union {
    struct {
	doublereal msp[200];
    } _1;
    struct {
	doublereal a[200];
    } _2;
} mscff_;

#define mscff_1 (mscff_._1)
#define mscff_2 (mscff_._2)

union {
    struct {
	doublereal gbp[200];
    } _1;
    struct {
	doublereal a[200];
    } _2;
} gbcff_;

#define gbcff_1 (gbcff_._1)
#define gbcff_2 (gbcff_._2)

struct {
    integer ktype[225]	/* was [15][15] */;
} types_;

#define types_1 types_

struct {
    doublereal alpha1, lambda;
} value2_;

#define value2_1 value2_

struct {
    doublereal beta, xi, acc2, epsnov, eddfac, gamma;
} value5_;

#define value5_1 value5_

struct {
    doublereal dmmax, drmax;
} tstepc_;

#define tstepc_1 tstepc_

struct {
    real bcm[1700000]	/* was [50000][34] */, bpp[800]	/* was [80][10] */;
} binary_;

#define binary_1 binary_

/* Initialized data */

struct {
    integer e_1[34];
    } rand3_ = { 123456789, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	     0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };


/* Table of constant values */

static integer c__0 = 0;
static doublereal c_b9 = 0.;
static doublereal c_b11 = -1.;
static doublereal c_b14 = .25;
static doublereal c_b15 = 2.;
static doublereal c_b25 = 10.;
static doublereal c_b27 = 1.6666666666666667;
static doublereal c_b28 = -.33333333333333331;
static doublereal c_b29 = .33333333333333331;
static doublereal c_b35 = 1.4;
static doublereal c_b36 = 1.18;
static doublereal c_b37 = 5.3;
static doublereal c_b38 = 6.48;
static doublereal c_b39 = .66666666666666663;
static doublereal c_b41 = .67;
static doublereal c_b42 = .40000000000000002;
static doublereal c_b48 = 1.6000000000000001;
static doublereal c_b54 = -.5;
static doublereal c_b62 = .81;
static doublereal c_b63 = 1.24;
static doublereal c_b64 = .16;
static doublereal c_b65 = .5;
static doublereal c_b68 = 1.5;
static doublereal c_b75 = 1.25;
static doublereal c_b84 = .6;
static doublereal c_b87 = 1.;
static doublereal c_b91 = .06;
static doublereal c_b92 = 1.27;
static doublereal c_b93 = .4;
static doublereal c_b94 = 1.9;
static doublereal c_b97 = 2.94;
static doublereal c_b99 = 3.395;
static doublereal c_b100 = 2.83;
static doublereal c_b101 = .1;
static doublereal c_b106 = 5.5;
static doublereal c_b121 = 3.5;
static doublereal c_b136 = 5.25;
static doublereal c_b148 = 3.8;
static doublereal c_b156 = 10.25;
static doublereal c_b158 = 4.6;
static doublereal c_b160 = 6.5;
static doublereal c_b162 = 2.5;
static doublereal c_b163 = .2;
static doublereal c_b165 = .75;
static doublereal c_b169 = 3.3;
static doublereal c_b170 = 3.45;
static integer c__5 = 5;
static integer c__1 = 1;
static integer c__3 = 3;

/* Subroutine */ int zdata_(void)
{
    return 0;
} /* zdata_ */


/*       Initialization data set for fitting formulae. */
/*       ----------------------------------------------------------- */


/* data for Lzams(1->35) and Rzams(36->76) */


/* data for Tbgb(1->17) and Thook(18->31) */


/* data for Ltms(1->27), Lalpha(28->43), Lbeta(44->56) and Lhook(57->72) */


/* data for Rtms(1->40), Ralpha(41->64), Rbeta(65->83), Rgamma(84->103) */
/* and Rhook(104->119) */


/* data for Lbgb(1->24), Lbagb(25->44), Rgb(45->66), Ragb(67->100), */
/* Mchei(101->102) and Mcbagb(103->112) */


/* data for Lhei(1->14), Lhe(15->25) Rmin(26->43), The(44->65), */
/* Tbl(66->79), Lzahb(80->87) and Rzahb(88->99) */


/* ** */

/* ** */
/* Subroutine */ int deltat_(integer *kw, doublereal *age, doublereal *tm, 
	doublereal *tn, doublereal *tscls, doublereal *dt, doublereal *dtr)
{
    /* System generated locals */
    doublereal d__1, d__2;



/*     Base new time scale for changes in radius & mass on stellar type. */

    /* Parameter adjustments */
    --tscls;

    /* Function Body */
    if (*kw <= 1) {
	*dt = points_1.pts1 * *tm;
	*dtr = *tm - *age;
    } else if (*kw == 2) {
	*dt = points_1.pts1 * (tscls[1] - *tm);
	*dtr = tscls[1] - *age;
    } else if (*kw == 3) {
	if (*age < tscls[6]) {
	    *dt = points_1.pts2 * (tscls[4] - *age);
	} else {
	    *dt = points_1.pts2 * (tscls[5] - *age);
	}
	*dtr = min(tscls[2],*tn) - *age;
    } else if (*kw == 4) {
	*dt = points_1.pts2 * tscls[3];
/* Computing MIN */
	d__1 = *tn, d__2 = tscls[2] + tscls[3];
	*dtr = min(d__1,d__2) - *age;
    } else if (*kw == 5) {
	if (*age < tscls[9]) {
	    *dt = points_1.pts3 * (tscls[7] - *age);
	} else {
	    *dt = points_1.pts3 * (tscls[8] - *age);
	}
	*dtr = min(*tn,tscls[13]) - *age;
    } else if (*kw == 6) {
	if (*age < tscls[12]) {
	    *dt = points_1.pts3 * (tscls[10] - *age);
	} else {
	    *dt = points_1.pts3 * (tscls[11] - *age);
	}
	*dt = min(*dt,.005);
	*dtr = *tn - *age;
    } else if (*kw == 7) {
	*dt = points_1.pts1 * *tm;
	*dtr = *tm - *age;
    } else if (*kw == 8 || *kw == 9) {
	if (*age < tscls[6]) {
	    *dt = points_1.pts2 * (tscls[4] - *age);
	} else {
	    *dt = points_1.pts2 * (tscls[5] - *age);
	}
	*dtr = *tn - *age;
    } else {
/*        dt = MAX(0.1d0,age*10.d0) */
/* Computing MAX */
	d__1 = .1, d__2 = *dt * 10.;
	*dt = max(d__1,d__2);
	*dt = min(*dt,500.);
	*dtr = *dt;
    }

    return 0;
} /* deltat_ */

/* ** */
/* ** */
/* Subroutine */ int evolv1_(integer *kw, doublereal *mass, doublereal *mt, 
	doublereal *r__, doublereal *lum, doublereal *mc, doublereal *rc, 
	doublereal *menv, doublereal *renv, doublereal *ospin, doublereal *
	epoch, doublereal *tm, doublereal *tphys, doublereal *tphysf, 
	doublereal *dtp, doublereal *z__, doublereal *zpars)
{
    /* System generated locals */
    doublereal d__1, d__2;

    /* Builtin functions */
    /* Subroutine */ int s_stop(char *, ftnlen);
    double d_lg10(doublereal *), pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static integer j;
    static doublereal k2, m0, r1, gb[10], aj, k21, dr, dt;
    static integer ip, jp, it;
    static doublereal rl, tn, vs[3], mc1, rc1, rm0, mt2, dml, djt, dms, dtm, 
	    dtr, lum1, djmb;
    extern /* Subroutine */ int kick_(integer *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *);
    static doublereal teff, dtdr;
    extern /* Subroutine */ int star_(integer *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *), exit_(integer *);
    static doublereal lums[10], menv1, renv1;
    static integer rflag;
    static logical isave;
    static doublereal tmold;
    static integer kwold;
    static doublereal tsave, jspin;
    static logical iplot;
    static doublereal tscls[20];
    extern doublereal vrotf_(doublereal *);
    static doublereal tphys2;
    extern /* Subroutine */ int hrdiag_(doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, integer *, doublereal *, doublereal *, doublereal *,
	     doublereal *, doublereal *);
    static doublereal ajhold, tbgold;
    extern /* Subroutine */ int deltat_(integer *, doublereal *, doublereal *,
	     doublereal *, doublereal *, doublereal *, doublereal *);
    extern doublereal mlwind_(integer *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *);

/* -------------------------------------------------------------c */

/*     Evolves a single star. */
/*     Mass loss is an option. */
/*     The timestep is not constant but determined by certain criteria. */
/*     Plots the HRD and variables as a function of time. */

/*     Written by Jarrod Hurley 26/08/97 at the Institute of */
/*     Astronomy, Cambridge. */

/* -------------------------------------------------------------c */

/*     STELLAR TYPES - KW */

/*        0 - deeply or fully convective low mass MS star */
/*        1 - Main Sequence star */
/*        2 - Hertzsprung Gap */
/*        3 - First Giant Branch */
/*        4 - Core Helium Burning */
/*        5 - First Asymptotic Giant Branch */
/*        6 - Second Asymptotic Giant Branch */
/*        7 - Main Sequence Naked Helium star */
/*        8 - Hertzsprung Gap Naked Helium star */
/*        9 - Giant Branch Naked Helium star */
/*       10 - Helium White Dwarf */
/*       11 - Carbon/Oxygen White Dwarf */
/*       12 - Oxygen/Neon White Dwarf */
/*       13 - Neutron Star */
/*       14 - Black Hole */
/*       15 - Massless Supernova */

/* -------------------------------------------------------------c */



    /* Parameter adjustments */
    --zpars;

    /* Function Body */
    dtm = 0.;
    *r__ = 0.;
    *lum = 0.;
    *mc = 0.;
    mc1 = 0.;
    *rc = 0.;
    rl = 0.;
    if (*ospin <= 0.) {
	*ospin = 1e-10;
	jspin = 1e-10;
    }
    k2 = .15;
    rflag = 0;

/* Setup variables which control the output (if it is required). */

    ip = 0;
    jp = 0;
    tsave = *tphys;
    isave = TRUE_;
    iplot = FALSE_;
    if (*dtp <= 0.) {
	iplot = TRUE_;
	isave = FALSE_;
	tsave = *tphysf;
    } else if (*dtp > *tphysf) {
	isave = FALSE_;
	tsave = *tphysf;
    }

    for (j = 1; j <= 50000; ++j) {

	if (value1_1.neta > 1e-14 && j > 1) {

/* Calculate mass loss from the previous timestep. */

	    dt = dtm * 1e6;
	    dms = mlwind_(kw, lum, r__, mt, mc, &rl, z__) * dt;
	    if (*kw < 10) {
		dml = *mt - *mc;
		if (dml < dms) {
		    dtm = dml / dms * dtm;
		    dms = dml;
		}
	    }
	} else {
	    dms = 0.;
	}

/* Limit to 1% mass loss. */

	if (dms > *mt * .01) {
	    dtm = *mt * .01 * dtm / dms;
	    dms = *mt * .01;
	}

/* Calculate the rate of angular momentum loss due to magnetic braking */
/* and/or mass loss. */

	if (j > 1) {
	    djt = dms / (dtm * 1e6) * .66666666666666663 * *r__ * *r__ * *
		    ospin;
	    if (*mt > .35 && *kw < 10) {
/* Computing 3rd power */
		d__1 = *r__ * *ospin;
		djmb = *menv * 5.83e-16 * (d__1 * (d__1 * d__1)) / *mt;
		djt += djmb;
	    }
	}

/* Update mass and time and reset epoch for a MS (and possibly a HG) star */

	if (dms > 0.) {
	    *mt -= dms;
	    if (*kw <= 2 || *kw == 7) {
		m0 = *mass;
		mc1 = *mc;
		*mass = *mt;
		tmold = *tm;
		tbgold = tscls[0];
		star_(kw, mass, mt, tm, &tn, tscls, lums, gb, &zpars[1]);
		if (*kw == 2) {
		    if (gb[8] < mc1 || m0 > zpars[3]) {
			*mass = m0;
		    } else {
			*epoch = *tm + (tscls[0] - *tm) * (ajhold - tmold) / (
				tbgold - tmold);
			*epoch = *tphys - *epoch;
		    }
		} else {
		    *epoch = *tphys - ajhold * *tm / tmold;
		}
	    }
	}
	tphys2 = *tphys;
	*tphys += dtm;

/* Find the landmark luminosities and timescales as well as setting */
/* the GB parameters. */

	aj = *tphys - *epoch;
	star_(kw, mass, mt, tm, &tn, tscls, lums, gb, &zpars[1]);

/* Find the current radius, luminosity, core mass and stellar type */
/* given the initial mass, current mass, metallicity and age */

	kwold = *kw;
	hrdiag_(mass, &aj, mt, tm, &tn, tscls, lums, gb, &zpars[1], r__, lum, 
		kw, mc, rc, menv, renv, &k2);

/* If mass loss has occurred and no type change then check that we */
/* have indeed limited the radius change to 10%. */

	if (*kw == kwold && dms > 0. && rflag != 0) {
	    mt2 = *mt + dms;
	    dml = dms / dtm;
	    it = 0;
L20:
	    dr = *r__ - rm0;
	    if (abs(dr) > rm0 * .1) {
		++it;
		if (it == 20 && *kw == 4) {
		    goto L30;
		}
		if (it > 30) {
		    exit_(&c__0);
		    s_stop("", (ftnlen)0);
		}
		dtdr = dtm / abs(dr);
		dtm = max(rm0,*r__) * .09 * dtdr;
		if (it >= 20) {
		    dtm *= .5;
		}
		if (dtm < aj * 1e-7) {
		    goto L30;
		}
		dms = dtm * dml;
		*mt = mt2 - dms;
		if (*kw <= 2 || *kw == 7) {
		    *mass = *mt;
		    star_(kw, mass, mt, tm, &tn, tscls, lums, gb, &zpars[1]);
		    if (*kw == 2) {
			if (gb[8] < mc1 || m0 > zpars[3]) {
			    *mass = m0;
			} else {
			    *epoch = *tm + (tscls[0] - *tm) * (ajhold - tmold)
				     / (tbgold - tmold);
			    *epoch = tphys2 - *epoch;
			}
		    } else {
			*epoch = tphys2 - ajhold * *tm / tmold;
		    }
		}
		*tphys = tphys2 + dtm;
		aj = *tphys - *epoch;
		*mc = mc1;
		star_(kw, mass, mt, tm, &tn, tscls, lums, gb, &zpars[1]);
		hrdiag_(mass, &aj, mt, tm, &tn, tscls, lums, gb, &zpars[1], 
			r__, lum, kw, mc, rc, menv, renv, &k2);
		goto L20;
	    }
L30:
	    ;
	}

/* Initialize or adjust the spin of the star. */

	if (j == 1) {
	    if (*tphys < 1e-14 && *ospin < .001) {
		*ospin = vrotf_(mt) * 45.35 / *r__;
	    }
	    jspin = *ospin * (k2 * *r__ * *r__ * (*mt - *mc) + *rc * .21 * *
		    rc * *mc);
	} else {
/* Computing MAX */
	    d__1 = 1e-10, d__2 = jspin - djt * 1e6 * dtm;
	    jspin = max(d__1,d__2);
	    *ospin = jspin / (k2 * *r__ * *r__ * (*mt - *mc) + *rc * .21 * *
		    rc * *mc);
	}

/* Test for changes in evolution type. */

	if (j == 1 || *kw != kwold) {

/* Force new NS or BH to have a one second period. */

	    if (*kw == 13 || *kw == 14) {
		*ospin = 2e8;
		jspin = *rc * .21 * *rc * *mc * *ospin;
		kick_(kw, mass, mt, &c_b9, &c_b9, &c_b11, &c_b9, vs);
	    }
	    ++jp;
	    single_1.spp[jp - 1] = *tphys;
	    single_1.spp[jp + 19] = (real) (*kw);
	    if (*kw == 15) {
		single_1.spp[jp + 39] = *mass;
		goto L90;
	    } else {
		single_1.spp[jp + 39] = *mt;
	    }
	}

/* Record values for plotting and reset epoch. */

	*epoch = *tphys - aj;
	if (isave && *tphys >= tsave || iplot) {
	    ++ip;
	    single_1.scm[ip - 1] = *tphys;
	    single_1.scm[ip + 49999] = (real) (*kw);
	    single_1.scm[ip + 99999] = *mass;
	    single_1.scm[ip + 149999] = *mt;
	    single_1.scm[ip + 199999] = d_lg10(lum);
	    single_1.scm[ip + 249999] = d_lg10(r__);
	    d__1 = *lum * 1130. / pow_dd(r__, &c_b15);
	    teff = pow_dd(&d__1, &c_b14) * 1e3;
	    single_1.scm[ip + 299999] = d_lg10(&teff);
	    single_1.scm[ip + 349999] = *mc;
	    single_1.scm[ip + 399999] = *rc;
	    single_1.scm[ip + 449999] = *menv;
	    single_1.scm[ip + 499999] = *renv;
	    single_1.scm[ip + 549999] = *epoch;
	    single_1.scm[ip + 599999] = *ospin;
	    if (isave) {
		tsave += *dtp;
	    }
	    if (*tphysf < 1e-14) {
		++ip;
		for (it = 1; it <= 13; ++it) {
		    single_1.scm[ip + it * 50000 - 50001] = single_1.scm[ip - 
			    1 + it * 50000 - 50001];
/* L35: */
		}
	    }
	}

	if (*tphys >= *tphysf) {
	    ++jp;
	    single_1.spp[jp - 1] = *tphys;
	    single_1.spp[jp + 19] = (real) (*kw);
	    single_1.spp[jp + 39] = *mt;
	    goto L90;
	}

/* Record radius and current age. */

	rm0 = *r__;
	ajhold = aj;
	if (*kw != kwold) {
	    kwold = *kw;
	}
	deltat_(kw, &aj, tm, &tn, tscls, &dtm, &dtr);

/* Check for type change. */

	it = 0;
	m0 = *mass;
	if (dtr - dtm <= 1e-10 && *kw <= 9) {

/* Check final radius for too large a jump. */

/* Computing MAX */
	    d__1 = aj, d__2 = aj * .99999899999999997 + dtr;
	    aj = max(d__1,d__2);
	    mc1 = *mc;
	    hrdiag_(mass, &aj, mt, tm, &tn, tscls, lums, gb, &zpars[1], &r1, &
		    lum1, kw, &mc1, &rc1, &menv1, &renv1, &k21);
	    dr = r1 - rm0;
	    if (abs(dr) > rm0 * .1) {
		dtm = dtr - ajhold * 1e-6;
		dtdr = dtm / abs(dr);
		dtm = max(r1,rm0) * .09 * dtdr;
		goto L40;
	    } else {
		dtm = dtr;
		goto L50;
	    }
	}

/* Limit to a 10% increase in radius assuming no further mass loss */
/* and thus that the pertubation functions due to small envelope mass */
/* will not change the radius. */

L40:
	aj = ajhold + dtm;
	mc1 = *mc;
	hrdiag_(mass, &aj, mt, tm, &tn, tscls, lums, gb, &zpars[1], &r1, &
		lum1, kw, &mc1, &rc1, &menv1, &renv1, &k21);
	dr = r1 - rm0;
	++it;
	if (it == 20 && *kw == 4) {
	    goto L50;
	}
	if (it > 30) {
	    exit_(&c__0);
	    s_stop("", (ftnlen)0);
	}
	if (abs(dr) > rm0 * .1) {
	    dtdr = dtm / abs(dr);
	    dtm = max(rm0,r1) * .09 * dtdr;
	    if (it >= 20) {
		dtm *= .5;
	    }
	    goto L40;
	}

L50:

/* Ensure that change of type has not occurred during radius check. */
/* This is rare but may occur for HG stars of ZAMS mass > 50 Msun. */

	if (*kw != kwold) {
	    *kw = kwold;
	    *mass = m0;
	    star_(kw, mass, mt, tm, &tn, tscls, lums, gb, &zpars[1]);
	}

/* Choose minimum of time-scale and remaining interval (> 100 yrs). */

/* Computing MAX */
	d__1 = dtm, d__2 = aj * 1e-7;
	dtm = max(d__1,d__2);
/* Computing MIN */
	d__1 = dtm, d__2 = tsave - *tphys;
	dtm = min(d__1,d__2);

/* L10: */
    }

L90:

    *tphysf = *tphys;
    single_1.scm[ip] = -1.f;
    single_1.spp[jp] = -1.f;
    if (ip >= 50000) {
	exit_(&c__0);
	s_stop("", (ftnlen)0);
    }

    return 0;
} /* evolv1_ */

/* ** */
/* ** */
/* Subroutine */ int hrdiag_(doublereal *mass, doublereal *aj, doublereal *mt,
	 doublereal *tm, doublereal *tn, doublereal *tscls, doublereal *lums, 
	doublereal *gb, doublereal *zpars, doublereal *r__, doublereal *lum, 
	integer *kw, doublereal *mc, doublereal *rc, doublereal *menv, 
	doublereal *renv, doublereal *k2)
{
    /* System generated locals */
    doublereal d__1, d__2, d__3, d__4, d__5;

    /* Builtin functions */
    double d_lg10(doublereal *), pow_dd(doublereal *, doublereal *), log(
	    doublereal), exp(doublereal), sqrt(doublereal);

    /* Local variables */
    static doublereal am, rg, lx, ly, rx, ry, xx, mt0, fac, eta, thg, mtc, 
	    mcx, tau, mcy, mew;
    static integer kwp;
    static doublereal tau1, tau2, beta, dell;
    extern doublereal rgbf_(doublereal *, doublereal *);
    static doublereal delr;
    extern doublereal tblf_(doublereal *, doublereal *, doublereal *);
    static doublereal dtau, tauh, zeta, taul, rmin;
    extern /* Subroutine */ int star_(integer *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *);
    static doublereal texp, rtms, mass0;
    extern doublereal mcgbf_(doublereal *, doublereal *, doublereal *);
    static doublereal tbagb;
    extern doublereal ragbf_(doublereal *, doublereal *, doublereal *);
    static doublereal gamma, alpha;
    extern doublereal lgbtf_(doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *);
    static doublereal rdgen, mcmax;
    extern doublereal lzhef_(doublereal *), rminf_(doublereal *), rzhef_(
	    doublereal *);
    static doublereal thook;
    extern /* Subroutine */ int mrenv_(integer *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *);
    extern doublereal rtmsf_(doublereal *);
    static doublereal rzams, tloop, mcbagb;
    extern doublereal mcagbf_(doublereal *);
    static doublereal lambda;
    extern doublereal lmcgbf_(doublereal *, doublereal *), mcheif_(doublereal 
	    *, doublereal *, doublereal *), lbetaf_(doublereal *), rhegbf_(
	    doublereal *), mcgbtf_(doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *), rbetaf_(doublereal *), 
	    rhehgf_(doublereal *, doublereal *, doublereal *, doublereal *), 
	    lalphf_(doublereal *), lnetaf_(doublereal *), rgammf_(doublereal *
	    ), ralphf_(doublereal *), rzahbf_(doublereal *, doublereal *, 
	    doublereal *), lhookf_(doublereal *, doublereal *), rhookf_(
	    doublereal *, doublereal *), mctmsf_(doublereal *), thookf_(
	    doublereal *), lpertf_(doublereal *, doublereal *), rzamsf_(
	    doublereal *), rpertf_(doublereal *, doublereal *, doublereal *, 
	    doublereal *);



/*       H-R diagram for population I stars. */
/*       ----------------------------------- */

/*       Computes the new mass, luminosity, radius & stellar type. */
/*       Input (MASS, AJ, TM, TN, LUMS & TSCLS) supplied by routine STAR. */
/*       Ref: P.P. Eggleton, M.J. Fitchett & C.A. Tout (1989) Ap.J. 347, */

/*       Revised 27th March 1995 by C. A. Tout; */
/*       24th October 1995 to include metallicity; */
/*       14th November 1996 to include naked helium stars; */
/*       28th February 1997 to allow accretion induced supernovae. */

/*       Revised 5th April 1997 by J. R. Hurley */
/*       to include Z=0.001 as well as Z=0.02, convective overshooting, */
/*       MS hook and more elaborate CHeB */







/*       ---------------------------------------------------------------- */
/*       MASS    Stellar mass in solar units (input: old; output: new val */
/*       AJ      Current age in Myr. */
/*       MT      Current mass in solar units (used for R). */
/*       TM      Main sequence time. */
/*       TN      Nuclear burning time. */
/*       TSCLS   Time scale for different stages. */
/*       LUMS    Characteristic luminosity. */
/*       GB      Giant Branch parameters */
/*       ZPARS   Parameters for distinguishing various mass intervals. */
/*       R       Stellar radius in solar units. */
/*       TE      Effective temperature (suppressed). */
/*       KW      Classification type (0 - 15). */
/*       MC      Core mass. */
/*       ---------------------------------------------------------------- */


/* Make evolutionary changes to stars that have not reached KW > 5. */

    /* Parameter adjustments */
    --zpars;
    --gb;
    --lums;
    --tscls;

    /* Function Body */
    mass0 = *mass;
    if (mass0 > 100.) {
	*mass = 100.;
    }
    mt0 = *mt;
    if (mt0 > 100.) {
	*mt = 100.;
    }

    if (*kw > 6) {
	goto L90;
    }

    tbagb = tscls[2] + tscls[3];
    thg = tscls[1] - *tm;

    rzams = rzamsf_(mass);
    rtms = rtmsf_(mass);

    if (*aj < tscls[1]) {

/*        Either on MS or HG */

	rg = rgbf_(mt, &lums[3]);

	if (*aj < *tm) {

/*           Main sequence star. */

	    *mc = 0.;
	    tau = *aj / *tm;
	    thook = thookf_(mass) * tscls[1];
	    zeta = .01;
/* Computing MIN */
	    d__1 = 1., d__2 = *aj / thook;
	    tau1 = min(d__1,d__2);
/* Computing MAX */
/* Computing MIN */
	    d__3 = 1., d__4 = (*aj - (1. - zeta) * thook) / (zeta * thook);
	    d__1 = 0., d__2 = min(d__3,d__4);
	    tau2 = max(d__1,d__2);

	    dell = lhookf_(mass, &zpars[1]);
/* Computing 2nd power */
	    d__1 = tau1;
/* Computing 2nd power */
	    d__2 = tau2;
	    dtau = d__1 * d__1 - d__2 * d__2;
	    alpha = lalphf_(mass);
	    beta = lbetaf_(mass);
	    eta = lnetaf_(mass);
	    d__1 = lums[2] / lums[1];
	    lx = d_lg10(&d__1);
	    if (tau > 5e-8) {
/* Computing 2nd power */
		d__1 = tau;
		xx = alpha * tau + beta * pow_dd(&tau, &eta) + (lx - alpha - 
			beta) * (d__1 * d__1) - dell * dtau;
	    } else {
/* Computing 2nd power */
		d__1 = tau;
		xx = alpha * tau + (lx - alpha) * (d__1 * d__1) - dell * dtau;
	    }
	    *lum = lums[1] * pow_dd(&c_b25, &xx);

	    delr = rhookf_(mass, &zpars[1]);
/* Computing 3rd power */
	    d__1 = tau1;
/* Computing 3rd power */
	    d__2 = tau2;
	    dtau = d__1 * (d__1 * d__1) - d__2 * (d__2 * d__2);
	    alpha = ralphf_(mass);
	    beta = rbetaf_(mass);
	    gamma = rgammf_(mass);
	    d__1 = rtms / rzams;
	    rx = d_lg10(&d__1);
/* Note that the use of taumin is a slightly pedantic attempt to */
/* avoid floating point underflow. It IS overkill! */
	    if (tau > 5e-8) {
/* Computing 10th power */
		d__1 = tau, d__1 *= d__1, d__2 = d__1, d__1 *= d__1;
/* Computing 40th power */
		d__3 = tau, d__3 *= d__3, d__3 *= d__3, d__3 *= d__3, d__4 = 
			d__3, d__3 *= d__3;
/* Computing 3rd power */
		d__5 = tau;
		xx = alpha * tau + beta * (d__2 * (d__1 * d__1)) + gamma * (
			d__4 * (d__3 * d__3)) + (rx - alpha - beta - gamma) * 
			(d__5 * (d__5 * d__5)) - delr * dtau;
	    } else {
/* Computing 3rd power */
		d__1 = tau;
		xx = alpha * tau + (rx - alpha) * (d__1 * (d__1 * d__1)) - 
			delr * dtau;
	    }
	    *r__ = rzams * pow_dd(&c_b25, &xx);

	    if (*mass < zpars[1] - .3) {
		*kw = 0;
/* This following is given by Chris for low mass MS stars which will be */
/* substantially degenerate. We need the Hydrogen abundance, X, which we */
/* calculate from Z assuming that the helium abundance, Y, is calculated */
/* according to Y = 0.24 + 2*Z */
		d__1 = zpars[11] + 1.;
		rdgen = pow_dd(&d__1, &c_b27) * .0258 * pow_dd(mass, &c_b28);
		*r__ = max(rdgen,*r__);
	    } else {
		*kw = 1;
	    }

	} else {

/*           Star is on the HG */

	    mcx = *mc;
	    if (*mass <= zpars[2]) {
		*mc = mcgbf_(&lums[3], &gb[1], &lums[6]);
	    } else if (*mass <= zpars[3]) {
		*mc = mcheif_(mass, &zpars[2], &zpars[9]);
	    } else {
		*mc = mcheif_(mass, &zpars[2], &zpars[10]);
	    }
	    eta = mctmsf_(mass);
	    tau = (*aj - *tm) / thg;
	    *mc = ((1. - tau) * eta + tau) * *mc;
	    *mc = max(*mc,mcx);

/* Test whether core mass has reached total mass. */

	    if (*mc >= *mt) {
		*aj = 0.;
		if (*mass > zpars[2]) {

/* Zero-age helium star */

		    *mc = 0.;
		    *mass = *mt;
		    *kw = 7;
		    star_(kw, mass, mt, tm, tn, &tscls[1], &lums[1], &gb[1], &
			    zpars[1]);
		} else {

/* Zero-age helium white dwarf. */

		    *mc = *mt;
		    *mass = *mt;
		    *kw = 10;
		}
	    } else {
		d__1 = lums[3] / lums[2];
		*lum = lums[2] * pow_dd(&d__1, &tau);
		if (*mass <= zpars[3]) {
		    rx = rg;
		} else {
/* He-ignition and end of HG occur at Rmin */
		    rmin = rminf_(mass);
		    ry = ragbf_(mt, &lums[4], &zpars[2]);
		    rx = min(rmin,ry);
		    if (*mass <= 12.) {
			texp = log(*mass / 12.) / log(zpars[3] / 12.);
			rx = rg;
			d__1 = rx / rmin;
			rx = rmin * pow_dd(&d__1, &texp);
		    }
		    tau2 = tblf_(mass, &zpars[2], &zpars[3]);
		    if (tau2 < 1e-14) {
			rx = ry;
		    }
		}
		d__1 = rx / rtms;
		*r__ = rtms * pow_dd(&d__1, &tau);
		*kw = 2;
	    }

	}

/* Now the GB, CHeB and AGB evolution. */

    } else if (*aj < tscls[2]) {

/*        Red Giant. */

	*kw = 3;
	*lum = lgbtf_(aj, &gb[1], &gb[1], &tscls[4], &tscls[5], &tscls[6]);
	if (*mass <= zpars[2]) {
/* Star has a degenerate He core which grows on the GB */
	    *mc = mcgbf_(lum, &gb[1], &lums[6]);
	} else {
/* Star has a non-degenerate He core which may grow, but */
/* only slightly, on the GB */
	    tau = (*aj - tscls[1]) / (tscls[2] - tscls[1]);
	    mcx = mcheif_(mass, &zpars[2], &zpars[9]);
	    mcy = mcheif_(mass, &zpars[2], &zpars[10]);
	    *mc = mcx + (mcy - mcx) * tau;
	}
	*r__ = rgbf_(mt, lum);
	rg = *r__;
	if (*mc >= *mt) {
	    *aj = 0.;
	    if (*mass > zpars[2]) {

/* Zero-age helium star */

		*mc = 0.;
		*mass = *mt;
		*kw = 7;
		star_(kw, mass, mt, tm, tn, &tscls[1], &lums[1], &gb[1], &
			zpars[1]);
	    } else {

/* Zero-age helium white dwarf. */

		*mc = *mt;
		*mass = *mt;
		*kw = 10;
	    }
	}

    } else if (*aj < tbagb) {

/*       Core helium burning star. */

	if (*kw == 3 && *mass <= zpars[2]) {
	    *mass = *mt;
	    star_(kw, mass, mt, tm, tn, &tscls[1], &lums[1], &gb[1], &zpars[1]
		    );
	    *aj = tscls[2];
	}
	if (*mass <= zpars[2]) {
	    mcx = mcgbf_(&lums[4], &gb[1], &lums[6]);
	} else {
	    mcx = mcheif_(mass, &zpars[2], &zpars[10]);
	}
	tau = (*aj - tscls[2]) / tscls[3];
	*mc = mcx + (mcagbf_(mass) - mcx) * tau;

	if (*mass <= zpars[2]) {
	    lx = lums[5];
	    ly = lums[7];
	    rx = rzahbf_(mt, mc, &zpars[2]);
	    rg = rgbf_(mt, &lx);
	    d__1 = *mass / zpars[2];
	    rmin = rg * pow_dd(&zpars[13], &d__1);
/* Computing MIN */
/* Computing MAX */
	    d__2 = .4, d__3 = rmin / rx;
	    d__1 = max(d__2,d__3);
	    texp = min(d__1,2.5);
	    ry = ragbf_(mt, &ly, &zpars[2]);
	    if (rmin < rx) {
		d__1 = log(rx / rmin);
		taul = pow_dd(&d__1, &c_b29);
	    } else {
		rmin = rx;
		taul = 0.;
	    }
	    d__1 = log(ry / rmin);
	    tauh = pow_dd(&d__1, &c_b29);
	    tau2 = taul * (tau - 1.) + tauh * tau;
/* Computing 3rd power */
	    d__1 = abs(tau2);
	    *r__ = rmin * exp(d__1 * (d__1 * d__1));
	    rg += tau * (ry - rg);
	    d__1 = ly / lx;
	    d__2 = pow_dd(&tau, &texp);
	    *lum = lx * pow_dd(&d__1, &d__2);
	} else if (*mass > zpars[3]) {

/* For HM stars He-ignition takes place at Rmin in the HG, and CHeB */
/* consists of a blue phase (before tloop) and a RG phase (after tloop). */

	    tau2 = tblf_(mass, &zpars[2], &zpars[3]);
	    tloop = tscls[2] + tau2 * tscls[3];
	    rmin = rminf_(mass);
	    rg = rgbf_(mt, &lums[4]);
	    rx = ragbf_(mt, &lums[4], &zpars[2]);
	    rmin = min(rmin,rx);
	    if (*mass <= 12.) {
		texp = log(*mass / 12.) / log(zpars[3] / 12.);
		rx = rg;
		d__1 = rx / rmin;
		rx = rmin * pow_dd(&d__1, &texp);
	    } else {
		rx = rmin;
	    }
/* Computing MIN */
/* Computing MAX */
	    d__2 = .4, d__3 = rmin / rx;
	    d__1 = max(d__2,d__3);
	    texp = min(d__1,2.5);
	    d__1 = lums[7] / lums[4];
	    d__2 = pow_dd(&tau, &texp);
	    *lum = lums[4] * pow_dd(&d__1, &d__2);
	    if (*aj < tloop) {
		d__1 = lums[7] / lums[4];
		d__2 = pow_dd(&tau2, &texp);
		ly = lums[4] * pow_dd(&d__1, &d__2);
		ry = ragbf_(mt, &ly, &zpars[2]);
		taul = 0.;
		if ((d__1 = rmin - rx, abs(d__1)) > 1e-14) {
		    d__1 = log(rx / rmin);
		    taul = pow_dd(&d__1, &c_b29);
		}
		tauh = 0.;
		if (ry > rmin) {
		    d__1 = log(ry / rmin);
		    tauh = pow_dd(&d__1, &c_b29);
		}
		tau = (*aj - tscls[2]) / (tau2 * tscls[3]);
		tau2 = taul * (tau - 1.) + tauh * tau;
/* Computing 3rd power */
		d__1 = abs(tau2);
		*r__ = rmin * exp(d__1 * (d__1 * d__1));
		rg += tau * (ry - rg);
	    } else {
		*r__ = ragbf_(mt, lum, &zpars[2]);
		rg = *r__;
	    }
	} else {

/* For IM stars CHeB consists of a RG phase (before tloop) and a blue */
/* loop (after tloop). */

	    tau2 = 1. - tblf_(mass, &zpars[2], &zpars[3]);
	    tloop = tscls[2] + tau2 * tscls[3];
	    if (*aj < tloop) {
		tau = (tloop - *aj) / (tau2 * tscls[3]);
		d__1 = lums[4] / lums[5];
/* Computing 3rd power */
		d__3 = tau;
		d__2 = d__3 * (d__3 * d__3);
		*lum = lums[5] * pow_dd(&d__1, &d__2);
		*r__ = rgbf_(mt, lum);
		rg = *r__;
	    } else {
		lx = lums[5];
		ly = lums[7];
		rx = rgbf_(mt, &lx);
		rmin = rminf_(mt);
/* Computing MIN */
/* Computing MAX */
		d__2 = .4, d__3 = rmin / rx;
		d__1 = max(d__2,d__3);
		texp = min(d__1,2.5);
		ry = ragbf_(mt, &ly, &zpars[2]);
		if (rmin < rx) {
		    d__1 = log(rx / rmin);
		    taul = pow_dd(&d__1, &c_b29);
		} else {
		    rmin = rx;
		    taul = 0.;
		}
		d__1 = log(ry / rmin);
		tauh = pow_dd(&d__1, &c_b29);
		tau = (*aj - tloop) / (tscls[3] - (tloop - tscls[2]));
		tau2 = taul * (tau - 1.) + tauh * tau;
/* Computing 3rd power */
		d__1 = abs(tau2);
		*r__ = rmin * exp(d__1 * (d__1 * d__1));
		rg = rx + tau * (ry - rx);
		d__1 = ly / lx;
		d__2 = pow_dd(&tau, &texp);
		*lum = lx * pow_dd(&d__1, &d__2);
	    }
	}

/* Test whether core mass exceeds total mass. */

	if (*mc >= *mt) {

/* Evolved MS naked helium star. */

	    *kw = 7;
	    xx = (*aj - tscls[2]) / tscls[3];
	    *mass = *mt;
	    star_(kw, mass, mt, tm, tn, &tscls[1], &lums[1], &gb[1], &zpars[1]
		    );
	    *aj = xx * *tm;
	} else {
	    *kw = 4;
	}

    } else {

/*        Asymptotic Red Giant. */

/* On the AGB the He core mass remains constant until at Ltp it */
/* is caught by the C core mass and they grow together. */

	mcbagb = mcagbf_(mass);
	mcx = mcgbtf_(&tbagb, &gb[8], &gb[1], &tscls[7], &tscls[8], &tscls[9])
		;
/* Computing MAX */
/* Computing MAX */
	d__3 = 1.44, d__4 = mcbagb * .773 - .35;
	d__1 = max(d__3,d__4), d__2 = mcx * 1.05;
	mcmax = max(d__1,d__2);

	if (*aj < tscls[13]) {
	    mcx = mcgbtf_(aj, &gb[8], &gb[1], &tscls[7], &tscls[8], &tscls[9])
		    ;
	    *mc = mcbagb;
	    *lum = lmcgbf_(&mcx, &gb[1]);
	    if (*mt <= *mc) {

/* Evolved naked helium star as the envelope is lost but the */
/* star has not completed its interior burning. The star becomes */
/* a post-HeMS star. */

		*kw = 9;
		*mt = *mc;
		*mass = *mt;
		*mc = mcx;
		star_(kw, mass, mt, tm, tn, &tscls[1], &lums[1], &gb[1], &
			zpars[1]);
		if (*mc <= gb[7]) {
		    d__1 = 1. - gb[5];
		    *aj = tscls[4] - 1. / ((gb[5] - 1.) * gb[8] * gb[4]) * 
			    pow_dd(mc, &d__1);
		} else {
		    d__1 = 1. - gb[6];
		    *aj = tscls[5] - 1. / ((gb[6] - 1.) * gb[8] * gb[3]) * 
			    pow_dd(mc, &d__1);
		}
		*aj = max(*aj,*tm);
		goto L90;
	    } else {
		*kw = 5;
	    }
	} else {
	    *kw = 6;
	    *mc = mcgbtf_(aj, &gb[2], &gb[1], &tscls[10], &tscls[11], &tscls[
		    12]);
	    *lum = lmcgbf_(mc, &gb[1]);

/* Approximate 3rd Dredge-up on AGB by limiting Mc. */

/* Computing MIN */
/* Computing 5th power */
	    d__3 = *mass, d__4 = d__3, d__3 *= d__3;
	    d__1 = .9, d__2 = d__4 * (d__3 * d__3) * .001 + .3;
	    lambda = min(d__1,d__2);
	    tau = tscls[13];
	    mcx = mcgbtf_(&tau, &gb[2], &gb[1], &tscls[10], &tscls[11], &
		    tscls[12]);
	    mcy = *mc;
	    *mc -= lambda * (mcy - mcx);
	    mcx = *mc;
	    mcmax = min(*mt,mcmax);
	}
	*r__ = ragbf_(mt, lum, &zpars[2]);
	rg = *r__;

/* Mc,x represents the C core mass and we now test whether it */
/* exceeds either the total mass or the maximum allowed core mass. */

	if (mcmax - mcx < 1e-14) {
	    *aj = 0.;
	    *mc = mcmax;
	    if (*mc < 1.44) {
		if (flags_1.ifflag >= 1) {

/* Invoke WD IFMR from HPE, 1995, MNRAS, 272, 800. */

		    if (zpars[14] >= 1e-8) {
/* Computing MIN */
			d__1 = *mass * .104 + .36, d__2 = *mass * .061 + .58;
			*mc = min(d__1,d__2);
/* Computing MAX */
			d__1 = *mass * .042 + .54;
			*mc = max(d__1,*mc);
			if (*mass < 1.) {
			    *mc = .46;
			}
		    } else {
/* Computing MIN */
			d__1 = *mass * .178 + .29, d__2 = *mass * .062 + .65;
			*mc = min(d__1,d__2);
/* Computing MAX */
			d__1 = *mass * .073 + .54;
			*mc = max(d__1,*mc);
		    }
		    *mc = min(1.44,*mc);
		}

		*mt = *mc;
		if (mcbagb < 1.6) {

/* Zero-age Carbon/Oxygen White Dwarf */

		    *kw = 11;
		} else {

/* Zero-age Oxygen/Neon White Dwarf */

		    *kw = 12;
		}
		*mass = *mt;

	    } else {
		if (mcbagb < 1.6) {

/* Star is not massive enough to ignite C burning. */
/* so no remnant is left after the SN */

		    *kw = 15;
		    *aj = 0.;
		    *mt = 0.;
		    *lum = 1e-10;
		    *r__ = 1e-10;
		} else {
		    if (flags_1.nsflag == 0) {
			*mt = *mc * .09 + 1.17;
		    } else if (flags_1.nsflag >= 1) {

/* Use NS/BH mass given by Belczynski et al. 2002, ApJ, 572, 407. */

			if (*mc < 2.5) {
			    mcx = *mc * .161767 + 1.067055;
			} else {
			    mcx = *mc * .314154 + .686088;
			}
			if (*mc <= 5.) {
			    *mt = mcx;
			} else if (*mc < 7.6) {
			    *mt = mcx + (*mc - 5.) * (*mt - mcx) / 2.6;
			}
		    }
		    *mc = *mt;
		    if (*mt <= value1_1.mxns) {

/* Zero-age Neutron star */

			*kw = 13;
		    } else {

/* Zero-age Black hole */

			*kw = 14;
		    }
		}
	    }
	}

    }

L90:

    if (*kw >= 7 && *kw <= 9) {

/* Naked Helium Star */

	rzams = rzhef_(mt);
	rx = rzams;
	if (*aj < *tm) {

/* Main Sequence */

	    *kw = 7;
	    tau = *aj / *tm;
/* Computing MAX */
	    d__1 = 0., d__2 = .85 - *mass * .08;
	    am = max(d__1,d__2);
/* Computing 2nd power */
	    d__1 = tau;
	    *lum = lums[1] * (tau * .45 + 1. + am * (d__1 * d__1));
/* Computing MAX */
	    d__1 = 0., d__2 = .4 - d_lg10(mt) * .22;
	    am = max(d__1,d__2);
/* Computing 6th power */
	    d__1 = tau, d__1 *= d__1;
	    *r__ = rx * (am * (tau - d__1 * (d__1 * d__1)) + 1.);
	    rg = rx;
/* Star has no core mass and hence no memory of its past */
/* which is why we subject mass and mt to mass loss for */
/* this phase. */
	    *mc = 0.;
	    if (*mt < zpars[10]) {
		*kw = 10;
	    }
	} else {

/* Helium Shell Burning */

	    *kw = 8;
	    *lum = lgbtf_(aj, &gb[8], &gb[1], &tscls[4], &tscls[5], &tscls[6])
		    ;
	    *r__ = rhehgf_(mt, lum, &rx, &lums[2]);
	    rg = rhegbf_(lum);
	    if (*r__ >= rg) {
		*kw = 9;
		*r__ = rg;
	    }
	    *mc = mcgbf_(lum, &gb[1], &lums[6]);
/* Computing MIN */
	    d__1 = *mt, d__2 = *mt * 1.45 - .31;
	    mtc = min(d__1,d__2);
/* Computing MIN */
/* Computing MAX */
	    d__3 = 1.44, d__4 = *mass * .773 - .35;
	    d__1 = mtc, d__2 = max(d__3,d__4);
	    mcmax = min(d__1,d__2);
	    if (mcmax - *mc < 1e-14) {
		*aj = 0.;
		*mc = mcmax;
		if (*mc < 1.44) {
		    if (*mass < 1.6) {

/* Zero-age Carbon/Oxygen White Dwarf */

/* Computing MAX */
			d__1 = *mc, d__2 = (*mc + .31) / 1.45;
			*mt = max(d__1,d__2);
			*kw = 11;
		    } else {

/* Zero-age Oxygen/Neon White Dwarf */

			*mt = *mc;
			*kw = 12;
		    }
		    *mass = *mt;
		} else {
		    if (*mass < 1.6) {

/* Star is not massive enough to ignite C burning. */
/* so no remnant is left after the SN */

			*kw = 15;
			*aj = 0.;
			*mt = 0.;
			*lum = 1e-10;
			*r__ = 1e-10;
		    } else {
			if (flags_1.nsflag == 0) {
			    *mt = *mc * .09 + 1.17;
			} else if (flags_1.nsflag >= 1) {
			    if (*mc < 2.5) {
				mcx = *mc * .161767 + 1.067055;
			    } else {
				mcx = *mc * .314154 + .686088;
			    }
			    if (*mc <= 5.) {
				*mt = mcx;
			    } else if (*mc < 7.6) {
				*mt = mcx + (*mc - 5.) * (*mt - mcx) / 2.6;
			    }
			}
			*mc = *mt;
			if (*mt <= value1_1.mxns) {

/* Zero-age Neutron star */

			    *kw = 13;
			} else {

/* Zero-age Black hole */

			    *kw = 14;
			}
		    }
		}
	    }
	}
    }

    if (*kw >= 10 && *kw <= 12) {

/*        White dwarf. */

	*mc = *mt;
	if (*mc >= 1.44) {

/* Accretion induced supernova with no remnant */
/* unless WD is ONe in which case we assume a NS */
/* of minimum mass is the remnant. */

	    if (*kw == 12) {
		*kw = 13;
		*aj = 0.;
		*mt = 1.3;
	    } else {
		*kw = 15;
		*aj = 0.;
		*mt = 0.;
		*lum = 1e-10;
		*r__ = 1e-10;
	    }
	} else {

	    if (*kw == 10) {
		xx = 4.;
	    } else {
		xx = 16.;
	    }

	    if (flags_1.wdflag == 0) {

/* Mestel cooling */

		d__1 = xx * (*aj + .1);
		*lum = *mt * 635. * zpars[14] / pow_dd(&d__1, &c_b35);

	    } else if (flags_1.wdflag >= 1) {

/* modified-Mestel cooling */

		if (*aj < 9e3f) {
		    d__1 = xx * (*aj + .1);
		    *lum = *mt * 300. * zpars[14] / pow_dd(&d__1, &c_b36);
		} else {
		    d__1 = xx * 9000.1;
		    fac = pow_dd(&d__1, &c_b37);
		    d__1 = xx * (*aj + .1);
		    *lum = fac * 300. * *mt * zpars[14] / pow_dd(&d__1, &
			    c_b38);
		}

	    }

/* Computing MAX */
	    d__3 = 1.44 / *mt;
	    d__4 = *mt / 1.44;
	    d__1 = 1.48204e-6, d__2 = pow_dd(&d__3, &c_b39) - pow_dd(&d__4, &
		    c_b39);
	    *r__ = sqrt((max(d__1,d__2))) * .0115;
	    *r__ = min(.1,*r__);
	    if (*mt < 5e-4) {
		*r__ = .09;
	    }
	    if (*mt < 5e-6) {
		*r__ = .009;
	    }

	}
    }

    if (*kw == 13) {

/*        Neutron Star. */

	*mc = *mt;
	if (*mc > value1_1.mxns) {

/* Accretion induced Black Hole? */

	    *kw = 14;
	    *aj = 0.;
	} else {
/* Computing 2nd power */
	    d__1 = max(*aj,.1);
	    *lum = pow_dd(mt, &c_b41) * .02 / (d__1 * d__1);
	    *r__ = 1.4e-5;
	}
    }

    if (*kw == 14) {

/*        Black hole */

	*mc = *mt;
	*lum = 1e-10;
	*r__ = *mt * 4.24e-6;
    }

/* Calculate the core radius and the luminosity and radius of the */
/* remnant that the star will become. */

    tau = 0.;
    if (*kw <= 1 || *kw == 7) {
	*rc = 0.;
    } else if (*kw <= 3) {
	if (*mass > zpars[2]) {
	    lx = lzhef_(mc);
	    rx = rzhef_(mc);
	    *rc = rx;
	} else {
	    if (flags_1.wdflag == 0) {
		lx = *mc * 635. * zpars[14] / pow_dd(&c_b42, &c_b35);
	    } else if (flags_1.wdflag >= 1) {
		lx = *mc * 300. * zpars[14] / pow_dd(&c_b42, &c_b36);
	    }
/* Computing MAX */
	    d__3 = 1.44 / *mc;
	    d__4 = *mc / 1.44;
	    d__1 = 1.48204e-6, d__2 = pow_dd(&d__3, &c_b39) - pow_dd(&d__4, &
		    c_b39);
	    rx = sqrt((max(d__1,d__2))) * .0115;
	    *rc = rx * 5.;
	}
    } else if (*kw == 4) {
	tau = (*aj - tscls[2]) / tscls[3];
	kwp = 7;
	star_(&kwp, mc, mc, tm, tn, &tscls[1], &lums[1], &gb[1], &zpars[1]);
/* Computing MAX */
	d__1 = 0., d__2 = .85 - *mc * .08;
	am = max(d__1,d__2);
/* Computing 2nd power */
	d__1 = tau;
	lx = lums[1] * (tau * .45 + 1. + am * (d__1 * d__1));
	rx = rzhef_(mc);
/* Computing MAX */
	d__1 = 0., d__2 = .4 - d_lg10(mc) * .22;
	am = max(d__1,d__2);
/* Computing 6th power */
	d__1 = tau, d__1 *= d__1;
	rx *= am * (tau - d__1 * (d__1 * d__1)) + 1.;
	star_(kw, mass, mt, tm, tn, &tscls[1], &lums[1], &gb[1], &zpars[1]);
	*rc = rx;
    } else if (*kw == 5) {
	kwp = 9;
	if (*tn > tbagb) {
	    tau = (*aj - tbagb) * 3. / (*tn - tbagb);
	}
	star_(&kwp, mc, mc, tm, tn, &tscls[1], &lums[1], &gb[1], &zpars[1]);
	lx = lmcgbf_(&mcx, &gb[1]);
	if (tau < 1.) {
	    d__1 = lx / lums[2];
	    lx = lums[2] * pow_dd(&d__1, &tau);
	}
	rx = rzhef_(mc);
/* Computing MIN */
	d__1 = rhehgf_(mc, &lx, &rx, &lums[2]), d__2 = rhegbf_(&lx);
	rx = min(d__1,d__2);
	star_(kw, mass, mt, tm, tn, &tscls[1], &lums[1], &gb[1], &zpars[1]);
	*rc = rx;
    } else if (*kw <= 9) {
	if (flags_1.wdflag == 0) {
	    lx = *mc * 635. * zpars[14] / pow_dd(&c_b48, &c_b35);
	} else if (flags_1.wdflag >= 1) {
	    lx = *mc * 300. * zpars[14] / pow_dd(&c_b48, &c_b36);
	}
/* Computing MAX */
	d__3 = 1.44 / *mc;
	d__4 = *mc / 1.44;
	d__1 = 1.48204e-6, d__2 = pow_dd(&d__3, &c_b39) - pow_dd(&d__4, &
		c_b39);
	rx = sqrt((max(d__1,d__2))) * .0115;
	*rc = rx * 5.;
    } else {
	*rc = *r__;
	*menv = 1e-10;
	*renv = 1e-10;
	*k2 = .21;
    }

/* Perturb the luminosity and radius due to small envelope mass. */

    if (*kw >= 2 && *kw <= 9 && *kw != 7) {
/* Computing MIN */
/* Computing MAX */
	d__5 = *lum / 7e4;
	d__3 = 1.2, d__4 = pow_dd(&d__5, &c_b54);
	d__1 = 5., d__2 = max(d__3,d__4);
	mew = (*mt - *mc) / *mt * min(d__1,d__2);
	if (*kw >= 8) {
	    mew = (mtc - *mc) / mtc * 5.;
	}
	if (mew < 1.) {
	    xx = lpertf_(mt, &mew);
	    d__1 = *lum / lx;
	    *lum = lx * pow_dd(&d__1, &xx);
	    if (*r__ <= rx) {
		xx = 0.;
	    } else {
		xx = rpertf_(mt, &mew, r__, &rx);
	    }
	    d__1 = *r__ / rx;
	    *r__ = rx * pow_dd(&d__1, &xx);
	}
	*rc = min(*rc,*r__);
    }

/* Calculate mass and radius of convective envelope, and envelope */
/* gyration radius. */

    if (*kw < 10) {
	mrenv_(kw, mass, mt, mc, lum, r__, rc, aj, tm, &lums[2], &lums[3], &
		lums[4], &rzams, &rtms, &rg, menv, renv, k2);
    }

    if (*mass > 99.99) {
	*mass = mass0;
    }
    if (*mt > 99.99) {
	*mt = mt0;
    }

    return 0;
} /* hrdiag_ */

/* ** */
/* ** */
/* Subroutine */ int kick_(integer *kw, doublereal *m1, doublereal *m1n, 
	doublereal *m2, doublereal *ecc, doublereal *sep, doublereal *jorb, 
	doublereal *vs)
{
    /* System generated locals */
    doublereal d__1, d__2, d__3;

    /* Builtin functions */
    double acos(doublereal), sin(doublereal), cos(doublereal), sqrt(
	    doublereal), log(doublereal), asin(doublereal);

    /* Local variables */
    static integer k;
    static doublereal r__, s, v[4], u1, u2, v1, v2, em, pi, mm, vk, mu, vr;
    static real xx;
    static doublereal hn2, vk2, vn2, mx1, mx2, vr2, dif, del, der, phi, cmu, 
	    ecc2;
    extern doublereal ran3_(integer *);
    static doublereal cphi, sphi, theta, gmrkm, twopi, calpha, ctheta, salpha,
	     stheta;



    /* Parameter adjustments */
    --vs;

    /* Function Body */
    for (k = 1; k <= 3; ++k) {
	vs[k] = 0.;
    }
/*     if(kw.eq.14.and.bhflag.eq.0) goto 95 */

    pi = acos(-1.);
    twopi = pi * 2.;
/* Conversion factor to ensure velocities are in km/s using mass and */
/* radius in solar units. */
    gmrkm = 190612.5;

/* Find the initial separation by randomly choosing a mean anomaly. */
    if (*sep > 0. && *ecc >= 0.) {
	xx = ran3_(&value3_1.idum);
	mm = xx * twopi;
	em = mm;
L2:
	dif = em - *ecc * sin(em) - mm;
	if ((d__1 = dif / mm, abs(d__1)) <= 1e-4) {
	    goto L3;
	}
	der = 1. - *ecc * cos(em);
	del = dif / der;
	em -= del;
	goto L2;
L3:
	r__ = *sep * (1. - *ecc * cos(em));

/* Find the initial relative velocity vector. */
	salpha = sqrt(*sep * *sep * (1. - *ecc * *ecc) / (r__ * (*sep * 2. - 
		r__)));
	calpha = *ecc * -1. * sin(em) / sqrt(1. - *ecc * *ecc * cos(em) * cos(
		em));
	vr2 = gmrkm * (*m1 + *m2) * (2. / r__ - 1. / *sep);
	vr = sqrt(vr2);
    } else {
	vr = 0.;
	vr2 = 0.;
	salpha = 0.;
	calpha = 0.;
    }

/* Generate Kick Velocity using Maxwellian Distribution (Phinney 1992). */
/* Use Henon's method for pairwise components (Douglas Heggie 22/5/97). */
    for (k = 1; k <= 2; ++k) {
	u1 = ran3_(&value3_1.idum);
	u2 = ran3_(&value3_1.idum);
/* Generate two velocities from polar coordinates S & THETA. */
	s = value4_1.sigma * sqrt(log(1. - u1) * -2.);
	theta = twopi * u2;
	v[(k << 1) - 2] = s * cos(theta);
	v[(k << 1) - 1] = s * sin(theta);
/* L20: */
    }
/* Computing 2nd power */
    d__1 = v[0];
/* Computing 2nd power */
    d__2 = v[1];
/* Computing 2nd power */
    d__3 = v[2];
    vk2 = d__1 * d__1 + d__2 * d__2 + d__3 * d__3;
    vk = sqrt(vk2);
    if (*kw == 14 && value4_1.bhflag == 0 || *kw < 0) {
	vk2 = 0.;
	vk = 0.;
	if (*kw < 0) {
	    *kw = 13;
	}
    }
    sphi = u1 * 2. - 1.;
    phi = asin(sphi);
    cphi = cos(phi);
    stheta = sin(theta);
    ctheta = cos(theta);
/*     WRITE(66,*)' KICK VK PHI THETA ',vk,phi,theta */
    if (*sep <= 0. || *ecc < 0.) {
	goto L90;
    }

/* Determine the magnitude of the new relative velocity. */
    vn2 = vk2 + vr2 - vk * 2. * vr * (ctheta * cphi * salpha - stheta * cphi *
	     calpha);
/* Calculate the new semi-major axis. */
    *sep = 2. / r__ - vn2 / (gmrkm * (*m1n + *m2));
    *sep = 1. / *sep;
/*     if(sep.le.0.d0)then */
/*        ecc = 1.1d0 */
/*        goto 90 */
/*     endif */
/* Determine the magnitude of the cross product of the separation vector */
/* and the new relative velocity. */
    v1 = vk2 * sphi * sphi;
/* Computing 2nd power */
    d__1 = vk * ctheta * cphi - vr * salpha;
    v2 = d__1 * d__1;
    hn2 = r__ * r__ * (v1 + v2);
/* Calculate the new eccentricity. */
    ecc2 = 1. - hn2 / (gmrkm * *sep * (*m1n + *m2));
    ecc2 = max(ecc2,0.);
    *ecc = sqrt(ecc2);
/* Calculate the new orbital angular momentum taking care to convert */
/* hn to units of Rsun^2/yr. */
    *jorb = *m1n * *m2 / (*m1n + *m2) * sqrt(hn2) * 45.34051724137931;
/* Determine the angle between the new and old orbital angular */
/* momentum vectors. */
    cmu = (vr * salpha - vk * ctheta * cphi) / sqrt(v1 + v2);
    mu = acos(cmu);
/* Calculate the components of the velocity of the new centre-of-mass. */
L90:
    if (*ecc <= 1.f) {
/* Calculate the components of the velocity of the new centre-of-mass. */
	mx1 = vk * *m1n / (*m1n + *m2);
	mx2 = vr * (*m1 - *m1n) * *m2 / ((*m1n + *m2) * (*m1 + *m2));
	vs[1] = mx1 * ctheta * cphi + mx2 * salpha;
	vs[2] = mx1 * stheta * cphi + mx2 * calpha;
	vs[3] = mx1 * sphi;
    } else {
/* Calculate the relative hyperbolic velocity at infinity (simple method) */
	*sep = r__ / (*ecc - 1.);
/*        cmu = SQRT(ecc-1.d0) */
/*        mu = ATAN(cmu) */
	mu = acos(1. / *ecc);
	vr2 = gmrkm * (*m1n + *m2) / *sep;
	vr = sqrt(vr2);
	vs[1] = vr * sin(mu);
	vs[2] = vr * cos(mu);
	vs[3] = 0.;
	*ecc = min(*ecc,99.99);
    }

/* L95: */

    return 0;
} /* kick_ */

/* ** */
/* ** */
doublereal mlwind_(integer *kw, doublereal *lum, doublereal *r__, doublereal *
	mt, doublereal *mc, doublereal *rl, doublereal *z__)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3, d__4, d__5;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *), d_lg10(doublereal *), sqrt(
	    doublereal);

    /* Local variables */
    static doublereal x, p0, dml, dms, dmt, mew;


/* Calculate stellar wind mass loss. */

/* Apply mass loss of Nieuwenhuijzen & de Jager, A&A, 1990, 231, 134, */
/* for massive stars over the entire HRD. */
    dms = 0.;
    if (*lum > 4e3) {
/* Computing MIN */
	d__1 = 1., d__2 = (*lum - 4e3) / 500.;
	x = min(d__1,d__2);
	dms = x * 9.6e-15 * pow_dd(r__, &c_b62) * pow_dd(lum, &c_b63) * 
		pow_dd(mt, &c_b64);
	d__1 = *z__ / .02;
	dms *= pow_dd(&d__1, &c_b65);
    }
    if (*kw >= 2 && *kw <= 9) {
/* 'Reimers' mass loss */
	dml = value1_1.neta * 4e-13 * *r__ * *lum / *mt;
	if (*rl > 0.) {
/* Computing MIN */
	    d__2 = .5, d__3 = *r__ / *rl;
/* Computing 6th power */
	    d__1 = min(d__2,d__3), d__1 *= d__1;
	    dml *= value1_1.bwind * (d__1 * (d__1 * d__1)) + 1.;
	}
/* Apply mass loss of Vassiliadis & Wood, ApJ, 1993, 413, 641, */
/* for high pulsation periods on AGB. */
	if (*kw == 5 || *kw == 6) {
	    p0 = -2.07 - d_lg10(mt) * .9 + d_lg10(r__) * 1.94;
	    p0 = pow_dd(&c_b25, &p0);
	    p0 = min(p0,2e3);
/* Computing MAX */
	    d__1 = *mt - 2.5;
	    dmt = (p0 - max(d__1,0.) * 100.) * .0125 - 11.4;
	    dmt = pow_dd(&c_b25, &dmt);
/* Computing MIN */
	    d__1 = dmt, d__2 = *lum * 1.36e-9;
	    dmt = min(d__1,d__2) * 1.;
	    dml = max(dml,dmt);
	}
	if (*kw > 6) {
/* Computing MAX */
	    d__1 = dml, d__2 = value1_1.hewind * 1e-13 * pow_dd(lum, &c_b68);
	    dms = max(d__1,d__2);
	} else {
	    dms = max(dml,dms);
/* Computing MIN */
/* Computing MAX */
	    d__5 = *lum / 7e4;
	    d__3 = 1.2, d__4 = pow_dd(&d__5, &c_b54);
	    d__1 = 5., d__2 = max(d__3,d__4);
	    mew = (*mt - *mc) / *mt * min(d__1,d__2);
/* reduced WR-like mass loss for small H-envelope mass */
	    if (mew < 1.) {
		dml = pow_dd(lum, &c_b68) * 1e-13 * (1. - mew);
		dms = max(dml,dms);
	    }
/* LBV-like mass loss beyond the Humphreys-Davidson limit. */
	    x = *r__ * 1e-5 * sqrt(*lum);
	    if (*lum > 6e5 && x > 1.) {
/* Computing 3rd power */
		d__1 = x - 1.;
		dml = d__1 * (d__1 * d__1) * .1 * (*lum / 6e5 - 1.);
		dms += dml;
	    }
	}
    }

    ret_val = dms;

    return ret_val;
} /* mlwind_ */

/* ** */
/* ** */
/* Subroutine */ int mrenv_(integer *kw, doublereal *mass, doublereal *mt, 
	doublereal *mc, doublereal *lum, doublereal *rad, doublereal *rc, 
	doublereal *aj, doublereal *tm, doublereal *ltms, doublereal *lbgb, 
	doublereal *lhei, doublereal *rzams, doublereal *rtms, doublereal *rg,
	 doublereal *menv, doublereal *renv, doublereal *k2e)
{
    /* System generated locals */
    doublereal d__1, d__2, d__3, d__4;

    /* Builtin functions */
    double d_lg10(doublereal *), pow_dd(doublereal *, doublereal *), sqrt(
	    doublereal);

    /* Local variables */
    static doublereal a, b, c__, d__, e, f, x, y, k2g, k2z, tau, teff, logm, 
	    k2bgb, tebgb, menvg, renvg, logmt, menvt, tetms, renvt, menvz, 
	    renvz, tauenv, tautms;


/* A function to estimate the mass and radius of the convective envelope, */
/* as well as the gyration radius of the envelope. */
/* N.B. Valid only for Z=0.02! */

/* The following input is needed from HRDIAG: */
/*   kw = stellar type */
/*   mass = zero-age stellar mass */
/*   mt = actual mass */
/*   mc = core mass (not really needed, can also be done outside subrouti */
/*   lum = luminosity */
/*   rad = radius */
/*   rc = core radius (not really needed...) */
/*   aj = age */
/*   tm = main-sequence lifetime */
/*   ltms = luminosity at TMS, lums(2) */
/*   lbgb = luminosity at BGB, lums(3) */
/*   lhei = luminosity at He ignition, lums(4) */
/*   rzams = radius at ZAMS */
/*   rtms = radius at TMS */
/*   rg = giant branch or Hayashi track radius, approporaite for the type */
/*        For kw=1 or 2 this is radius at BGB, and for kw=4 either GB or */
/*        AGB radius at present luminosity. */

    logm = d_lg10(mass);
/* Computing MIN */
/* Computing MAX */
    d__3 = .68, d__4 = logm * .4 + .68;
    d__1 = .81, d__2 = max(d__3,d__4);
    a = min(d__1,d__2);
/* Computing MAX */
/* Computing MIN */
    d__3 = -1.5, d__4 = logm * 5. - 2.5;
    d__1 = -2.5, d__2 = min(d__3,d__4);
    c__ = max(d__1,d__2);
    d__ = -.1;
    e = .025;

/* Zero-age and BGB values of k^2. */

/* Computing MIN */
/* Computing MAX */
    d__3 = .09 - logm * .27, d__4 = logm * .033 + .037;
    d__1 = .21, d__2 = max(d__3,d__4);
    k2z = min(d__1,d__2);
    if (logm > 1.3) {
/* Computing 2nd power */
	d__1 = logm - 1.3;
	k2z -= d__1 * d__1 * .055;
    }
/* Computing MIN */
/* Computing MIN */
    d__3 = logm * .03 + .147, d__4 = .162 - logm * .04;
    d__1 = .15, d__2 = min(d__3,d__4);
    k2bgb = min(d__1,d__2);

    if (*kw >= 3 && *kw <= 6) {

/* Envelope k^2 for giant-like stars; this will be modified for non-giant */
/* CHeB stars or small envelope mass below. */
/* Formula is fairly accurate for both FGB and AGB stars if M <= 10, and */
/* gives reasonable values for higher masses. Mass dependence is on actua */
/* rather than ZA mass, expected to work for mass-losing stars (but not */
/* tested!). The slightly complex appearance is to insure continuity at */
/* the BGB, which depends on the ZA mass. */

	logmt = d_lg10(mt);
/* Computing 2nd power */
	d__1 = logmt;
	f = logmt * .125 + .208 - d__1 * d__1 * .035;
	b = pow_dd(mt, &c_b68) * 1e4 / (pow_dd(mt, &c_b68) * .1 + 1.);
/* Computing 2nd power */
	d__1 = (*lum - *lbgb) / b;
	x = d__1 * d__1;
	y = (f - d_lg10(lbgb) * .033) / k2bgb - 1.;
	k2g = (f - d_lg10(lum) * .033 + x * .4) / (y * (*lbgb / *lum) + 1. + 
		x);
    } else if (*kw == 9) {

/* Rough fit for for HeGB stars... */

	b = pow_dd(mt, &c_b68) * 3e4;
/* Computing MAX */
	d__2 = 0., d__3 = *lum / b - .5;
/* Computing 2nd power */
	d__1 = max(d__2,d__3);
	x = d__1 * d__1;
	k2g = (k2bgb + x * .4) / (x * .4 + 1.);
    } else {
	k2g = k2bgb;
    }

    if (*kw <= 2) {
	menvg = .5;
	renvg = .65;
    } else if (*kw == 3 && *lum < *lbgb * 3.) {

/* FGB stars still close to the BGB do not yet have a fully developed CE. */

/* Computing MIN */
	d__1 = 3., d__2 = *lhei / *lbgb;
	x = min(d__1,d__2);
/* Computing MAX */
/* Computing MIN */
	d__3 = 1., d__4 = (x - *lum / *lbgb) / (x - 1.);
	d__1 = 0., d__2 = min(d__3,d__4);
	tau = max(d__1,d__2);
/* Computing 2nd power */
	d__1 = tau;
	menvg = 1. - d__1 * d__1 * .5;
/* Computing 2nd power */
	d__1 = tau;
	renvg = 1. - d__1 * d__1 * .35;
    } else {
	menvg = 1.;
	renvg = 1.;
    }

    if (*rad < *rg) {

/* Stars not on the Hayashi track: MS and HG stars, non-giant CHeB stars, */
/* HeMS and HeHG stars, as well as giants with very small envelope mass. */

	if (*kw <= 6) {

/* Envelope k^2 fitted for MS and HG stars. */
/* Again, pretty accurate for M <= 10 but less so for larger masses. */
/* [Note that this represents the whole star on the MS, so there is a */
/* discontinuity in stellar k^2 between MS and HG - okay for stars with a */
/* MS hook but low-mass stars should preferably be continous...] */

/* For other types of star not on the Hayashi track we use the same fit a */
/* for HG stars, this is not very accurate but has the correct qualitativ */
/* behaviour. For CheB stars this is an overestimate because they appear */
/* to have a more centrally concentrated envelope than HG stars. */

	    d__1 = *rad / *rzams;
	    d__2 = *rad / *rzams;
	    *k2e = (k2z - e) * pow_dd(&d__1, &c__) + e * pow_dd(&d__2, &d__);
	} else if (*kw == 7) {
/* Rough fit for naked He MS stars. */
	    tau = *aj / *tm;
	    *k2e = .08 - tau * .03;
	} else if (*kw <= 9) {
/* Rough fit for HeHG stars. */
	    *k2e = *rzams * .08 / *rad;
	}

/* tauenv measures proximity to the Hayashi track in terms of Teff. */
/* If tauenv>0 then an appreciable convective envelope is present, and */
/* k^2 needs to be modified. */

	if (*kw <= 2) {
	    teff = sqrt(sqrt(*lum) / *rad);
	    tebgb = sqrt(sqrt(*lbgb) / *rg);
/* Computing MAX */
/* Computing MIN */
	    d__3 = 1., d__4 = (tebgb / teff - a) / (1. - a);
	    d__1 = 0., d__2 = min(d__3,d__4);
	    tauenv = max(d__1,d__2);
	} else {
/* Computing MAX */
/* Computing MIN */
	    d__3 = 1., d__4 = (sqrt(*rad / *rg) - a) / (1. - a);
	    d__1 = 0., d__2 = min(d__3,d__4);
	    tauenv = max(d__1,d__2);
	}

	if (tauenv > 0.) {
/* Computing 5th power */
	    d__1 = tauenv, d__2 = d__1, d__1 *= d__1;
	    *menv = menvg * (d__2 * (d__1 * d__1));
	    *renv = renvg * pow_dd(&tauenv, &c_b75);
	    if (*kw <= 1) {
/* Zero-age values for CE mass and radius. */
/* Computing MAX */
/* Computing MIN */
		d__3 = 1., d__4 = (.1 - logm) / .55;
		d__1 = 0., d__2 = min(d__3,d__4);
		x = max(d__1,d__2);
/* Computing 5th power */
		d__1 = x, d__2 = d__1, d__1 *= d__1;
		menvz = x * .18 + d__2 * (d__1 * d__1) * .82;
/* Computing 10th power */
		d__1 = x, d__1 *= d__1, d__2 = d__1, d__1 *= d__1;
		renvz = pow_dd(&x, &c_b14) * .4 + d__2 * (d__1 * d__1) * .6;
		y = x * 8. + 2.;
/* Values for CE mass and radius at start of the HG. */
		tetms = sqrt(sqrt(*ltms) / *rtms);
/* Computing MAX */
/* Computing MIN */
		d__3 = 1., d__4 = (tebgb / tetms - a) / (1. - a);
		d__1 = 0., d__2 = min(d__3,d__4);
		tautms = max(d__1,d__2);
/* Computing 5th power */
		d__1 = tautms, d__2 = d__1, d__1 *= d__1;
		menvt = menvg * (d__2 * (d__1 * d__1));
		renvt = renvg * pow_dd(&tautms, &c_b75);
/* Modified expressions during MS evolution. */
		tau = *aj / *tm;
		if (tautms > 0.) {
		    *menv = menvz + pow_dd(&tau, &y) * *menv * (menvt - menvz)
			     / menvt;
		    *renv = renvz + pow_dd(&tau, &y) * *renv * (renvt - renvz)
			     / renvt;
		} else {
		    *menv = 0.;
		    *renv = 0.;
		}
/* Computing 3rd power */
		d__1 = tauenv;
		*k2e += pow_dd(&tau, &y) * (d__1 * (d__1 * d__1)) * (k2g - *
			k2e);
	    } else {
/* Computing 3rd power */
		d__1 = tauenv;
		*k2e += d__1 * (d__1 * d__1) * (k2g - *k2e);
	    }
	} else {
	    *menv = 0.;
	    *renv = 0.;
	}
    } else {

/* All other stars should be true giants. */

	*menv = menvg;
	*renv = renvg;
	*k2e = k2g;
    }

    *menv *= *mt - *mc;
    *renv *= *rad - *rc;
    *menv = max(*menv,1e-10);
    *renv = max(*renv,1e-10);

    return 0;
} /* mrenv_ */

/* ** */
/* ** */
doublereal ran3_(integer *idum)
{
    /* System generated locals */
    integer i__1;
    real ret_val;

    /* Local variables */
    static integer j, k;
    static real am;
    static integer imm1, ndiv;


/* Random number generator from Numerical Recipes, Press et al. pg 272. */


    am = 4.6566130573917691e-10f;
    imm1 = 2147483562;
    ndiv = imm1 / 32 + 1;

    if (*idum <= 0) {
/* Computing MAX */
	i__1 = -(*idum);
	*idum = max(i__1,1);
	rand3_1.idum2 = *idum;
	for (j = 40; j >= 1; --j) {
	    k = *idum / 53668;
	    *idum = (*idum - k * 53668) * 40014 - k * 12211;
	    if (*idum < 0) {
		*idum += 2147483563;
	    }
	    if (j <= 32) {
		rand3_1.ir[j - 1] = *idum;
	    }
/* L11: */
	}
	rand3_1.iy = rand3_1.ir[0];
    }
    k = *idum / 53668;
    *idum = (*idum - k * 53668) * 40014 - k * 12211;
    if (*idum < 0) {
	*idum += 2147483563;
    }
    k = rand3_1.idum2 / 52774;
    rand3_1.idum2 = (rand3_1.idum2 - k * 52774) * 40692 - k * 3791;
    if (rand3_1.idum2 < 0) {
	rand3_1.idum2 += 2147483399;
    }
    j = rand3_1.iy / ndiv + 1;
    rand3_1.iy = rand3_1.ir[j - 1] - rand3_1.idum2;
    rand3_1.ir[j - 1] = *idum;
    if (rand3_1.iy < 1) {
	rand3_1.iy += imm1;
    }
    ret_val = am * rand3_1.iy;

    return ret_val;
} /* ran3_ */

/* ** */
/* ** */
/* Subroutine */ int star_(integer *kw, doublereal *mass, doublereal *mt, 
	doublereal *tm, doublereal *tn, doublereal *tscls, doublereal *lums, 
	doublereal *gb, doublereal *zpars)
{
    /* System generated locals */
    doublereal d__1, d__2, d__3, d__4;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal am, dx, mc1, mc2, tgb, mtc, tau;
    extern doublereal lhef_(doublereal *), thef_(doublereal *, doublereal *, 
	    doublereal *);
    static doublereal mass0;
    extern doublereal lbgbf_(doublereal *), mcgbf_(doublereal *, doublereal *,
	     doublereal *);
    static doublereal tbagb;
    extern doublereal tbgbf_(doublereal *), lheif_(doublereal *, doublereal *)
	    ;
    static doublereal mcmax;
    extern doublereal lzhef_(doublereal *), ltmsf_(doublereal *);
    static doublereal mcbagb;
    extern doublereal lbagbf_(doublereal *, doublereal *), mcagbf_(doublereal 
	    *);
    static doublereal lambda;
    extern doublereal lmcgbf_(doublereal *, doublereal *), mcheif_(doublereal 
	    *, doublereal *, doublereal *), mcgbtf_(doublereal *, doublereal *
	    , doublereal *, doublereal *, doublereal *, doublereal *), 
	    lzahbf_(doublereal *, doublereal *, doublereal *), themsf_(
	    doublereal *), thookf_(doublereal *), lzamsf_(doublereal *);



/*       Stellar luminosity & evolution time. */
/*       ------------------------------------ */





/*       Computes the characteristic luminosities at different stages (LU */
/*       and various timescales (TSCLS). */
/*       Ref: P.P. Eggleton, M.J. Fitchett & C.A. Tout (1989) Ap.J. 347, */

/*       Revised 27th March 1995 by C. A. Tout */
/*       and 24th October 1995 to include metallicity */
/*       and 13th December 1996 to include naked helium stars */

/*       Revised 5th April 1997 by J. R. Hurley */
/*       to include Z=0.001 as well as Z=0.02, convective overshooting, */
/*       MS hook and more elaborate CHeB. It now also sets the Giant */
/*       Branch parameters relevant to the mass of the star. */

/*       ------------------------------------------------------------ */
/*       Times: 1; BGB              2; He ignition   3; He burning */
/*              4; Giant t(inf1)    5; Giant t(inf2) 6; Giant t(Mx) */
/*              7; FAGB t(inf1)     8; FAGB t(inf2)  9; FAGB  t(Mx) */
/*             10; SAGB t(inf1)    11; SAGB t(inf2) 12; SAGB  t(Mx) */
/*             13; TP              14; t(Mcmax) */

/*       LUMS:  1; ZAMS             2; End MS        3; BGB */
/*              4; He ignition      5; He burning    6; L(Mx) */
/*              7; BAGB             8; TP */

/*       GB:    1; effective A(H)   2; A(H,He)       3; B */
/*              4; D                5; p             6; q */
/*              7; Mx               8; A(He)         9; Mc,BGB */

/*       ------------------------------------------------------------ */


    /* Parameter adjustments */
    --zpars;
    --gb;
    --lums;
    --tscls;

    /* Function Body */
    mass0 = *mass;
    if (mass0 > 100.) {
	*mass = 100.;
    }

    if (*kw >= 7 && *kw <= 9) {
	goto L90;
    }
    if (*kw >= 10) {
	goto L95;
    }

/* MS and BGB times */

    tscls[1] = tbgbf_(mass);
/* Computing MAX */
    d__1 = zpars[8], d__2 = thookf_(mass);
    *tm = max(d__1,d__2) * tscls[1];

/* Zero- and terminal age main sequence luminosity */

    lums[1] = lzamsf_(mass);
    lums[2] = ltmsf_(mass);

/* Set the GB parameters */

/* Computing MAX */
/* Computing MIN */
    d__3 = *mass * .8 - 5.7, d__4 = *mass * .14 - 4.1;
    d__1 = -4.8, d__2 = min(d__3,d__4);
    gb[1] = max(d__1,d__2);
    gb[1] = pow_dd(&c_b25, &gb[1]);
    gb[2] = 1.27e-5;
    gb[8] = 8e-5;
/* Computing MAX */
    d__1 = 3e4, d__2 = pow_dd(mass, &c_b84) * 17500. + 500.;
    gb[3] = max(d__1,d__2);
    if (*mass <= 2.f) {
	gb[4] = zpars[6];
	gb[5] = 6.;
	gb[6] = 3.;
    } else if (*mass < 2.5f) {
	dx = zpars[6] - (zpars[6] * .975 - .44999999999999996);
	gb[4] = zpars[6] - dx * (*mass - 2.) / .5;
	gb[5] = 6. - (*mass - 2.) / .5;
	gb[6] = 3. - (*mass - 2.) / .5;
    } else {
/* Computing MAX */
	d__1 = -1., d__2 = zpars[6] * .5 - *mass * .06;
	gb[4] = max(d__1,d__2);
/* Computing MAX */
	d__1 = gb[4], d__2 = zpars[6] * .975 - *mass * .18;
	gb[4] = max(d__1,d__2);
	gb[5] = 5.;
	gb[6] = 2.;
    }
    gb[4] = pow_dd(&c_b25, &gb[4]);
    d__1 = gb[3] / gb[4];
    d__2 = 1. / (gb[5] - gb[6]);
    gb[7] = pow_dd(&d__1, &d__2);

/* Change in slope of giant L-Mc relation. */
    lums[6] = gb[4] * pow_dd(&gb[7], &gb[5]);

/* HeI ignition luminosity */
    lums[4] = lheif_(mass, &zpars[2]);
    lums[7] = lbagbf_(mass, &zpars[2]);

    if (*mass < .1 && *kw <= 1) {
	tscls[2] = tscls[1] * 1.1;
	tscls[3] = tscls[1] * .1;
	lums[3] = lbgbf_(mass);
	goto L96;
    }

    if (*mass <= zpars[3]) {
/* Base of the giant branch luminosity */
	lums[3] = lbgbf_(mass);
/* Set GB timescales */
	d__1 = gb[4] / lums[3];
	d__2 = (gb[5] - 1.) / gb[5];
	tscls[4] = tscls[1] + 1. / ((gb[5] - 1.) * gb[1] * gb[4]) * pow_dd(&
		d__1, &d__2);
	d__1 = lums[3] / lums[6];
	d__2 = (gb[5] - 1.) / gb[5];
	tscls[6] = tscls[4] - (tscls[4] - tscls[1]) * pow_dd(&d__1, &d__2);
	d__1 = gb[3] / lums[6];
	d__2 = (gb[6] - 1.) / gb[6];
	tscls[5] = tscls[6] + 1. / ((gb[6] - 1.) * gb[1] * gb[3]) * pow_dd(&
		d__1, &d__2);
/* Set Helium ignition time */
	if (lums[4] <= lums[6]) {
	    d__1 = gb[4] / lums[4];
	    d__2 = (gb[5] - 1.) / gb[5];
	    tscls[2] = tscls[4] - 1. / ((gb[5] - 1.) * gb[1] * gb[4]) * 
		    pow_dd(&d__1, &d__2);
	} else {
	    d__1 = gb[3] / lums[4];
	    d__2 = (gb[6] - 1.) / gb[6];
	    tscls[2] = tscls[5] - 1. / ((gb[6] - 1.) * gb[1] * gb[3]) * 
		    pow_dd(&d__1, &d__2);
	}
	tgb = tscls[2] - tscls[1];
	if (*mass <= zpars[2]) {
	    mc1 = mcgbf_(&lums[4], &gb[1], &lums[6]);
	    mc2 = mcagbf_(mass);
	    lums[5] = lzahbf_(mass, &mc1, &zpars[2]);
	    tscls[3] = thef_(mass, &mc1, &zpars[2]);
	} else {
	    lums[5] = lhef_(mass) * lums[4];
	    tscls[3] = thef_(mass, &c_b87, &zpars[2]) * tscls[1];
	}
    } else {
/* Note that for M>zpars(3) there is no GB as the star goes from */
/* HG -> CHeB -> AGB. So in effect tscls(1) refers to the time of */
/* Helium ignition and not the BGB. */
	tscls[2] = tscls[1];
	tscls[3] = thef_(mass, &c_b87, &zpars[2]) * tscls[1];
/* This now represents the luminosity at the end of CHeB, ie. BAGB */
	lums[5] = lums[7];
/* We set lums(3) to be the luminosity at the end of the HG */
	lums[3] = lums[4];
    }

/* Set the core mass at the BGB. */

    if (*mass <= zpars[2]) {
	gb[9] = mcgbf_(&lums[3], &gb[1], &lums[6]);
    } else if (*mass <= zpars[3]) {
	gb[9] = mcheif_(mass, &zpars[2], &zpars[9]);
    } else {
	gb[9] = mcheif_(mass, &zpars[2], &zpars[10]);
    }

/* FAGB time parameters */

    tbagb = tscls[2] + tscls[3];
    d__1 = gb[4] / lums[7];
    d__2 = (gb[5] - 1.) / gb[5];
    tscls[7] = tbagb + 1. / ((gb[5] - 1.) * gb[8] * gb[4]) * pow_dd(&d__1, &
	    d__2);
    d__1 = lums[7] / lums[6];
    d__2 = (gb[5] - 1.) / gb[5];
    tscls[9] = tscls[7] - (tscls[7] - tbagb) * pow_dd(&d__1, &d__2);
    d__1 = gb[3] / lums[6];
    d__2 = (gb[6] - 1.) / gb[6];
    tscls[8] = tscls[9] + 1. / ((gb[6] - 1.) * gb[8] * gb[3]) * pow_dd(&d__1, 
	    &d__2);

/* Now to find Ltp and ttp using Mc,He,tp */

    mcbagb = mcagbf_(mass);
    mc1 = mcbagb;
    if (mc1 >= .8 && mc1 < 2.25) {
/* The star undergoes dredge-up at Ltp causing a decrease in Mc,He */
	mc1 = mc1 * .44 + .448;
    }
    lums[8] = lmcgbf_(&mc1, &gb[1]);
    if (mc1 <= gb[7]) {
	d__1 = 1. - gb[5];
	tscls[13] = tscls[7] - 1. / ((gb[5] - 1.) * gb[8] * gb[4]) * pow_dd(&
		mc1, &d__1);
    } else {
	d__1 = 1. - gb[6];
	tscls[13] = tscls[8] - 1. / ((gb[6] - 1.) * gb[8] * gb[3]) * pow_dd(&
		mc1, &d__1);
    }

/* SAGB time parameters */

    if (mc1 <= gb[7]) {
	d__1 = gb[4] / lums[8];
	d__2 = (gb[5] - 1.) / gb[5];
	tscls[10] = tscls[13] + 1. / ((gb[5] - 1.) * gb[2] * gb[4]) * pow_dd(&
		d__1, &d__2);
	d__1 = lums[8] / lums[6];
	d__2 = (gb[5] - 1.) / gb[5];
	tscls[12] = tscls[10] - (tscls[10] - tscls[13]) * pow_dd(&d__1, &d__2)
		;
	d__1 = gb[3] / lums[6];
	d__2 = (gb[6] - 1.) / gb[6];
	tscls[11] = tscls[12] + 1. / ((gb[6] - 1.) * gb[2] * gb[3]) * pow_dd(&
		d__1, &d__2);
    } else {
	tscls[10] = tscls[7];
	tscls[12] = tscls[9];
	d__1 = gb[3] / lums[8];
	d__2 = (gb[6] - 1.) / gb[6];
	tscls[11] = tscls[13] + 1. / ((gb[6] - 1.) * gb[2] * gb[3]) * pow_dd(&
		d__1, &d__2);
    }

/* Get an idea of when Mc,C = Mc,C,max on the AGB */
    tau = tscls[2] + tscls[3];
    mc2 = mcgbtf_(&tau, &gb[8], &gb[1], &tscls[7], &tscls[8], &tscls[9]);
/* Computing MAX */
/* Computing MAX */
    d__3 = 1.44, d__4 = mcbagb * .773 - .35;
    d__1 = max(d__3,d__4), d__2 = mc2 * 1.05;
    mcmax = max(d__1,d__2);

    if (mcmax <= mc1) {
	if (mcmax <= gb[7]) {
	    d__1 = 1. - gb[5];
	    tscls[14] = tscls[7] - 1. / ((gb[5] - 1.) * gb[8] * gb[4]) * 
		    pow_dd(&mcmax, &d__1);
	} else {
	    d__1 = 1. - gb[6];
	    tscls[14] = tscls[8] - 1. / ((gb[6] - 1.) * gb[8] * gb[3]) * 
		    pow_dd(&mcmax, &d__1);
	}
    } else {
/* Star is on SAGB and we need to increase mcmax if any 3rd */
/* dredge-up has occurred. */
/* Computing MIN */
/* Computing 5th power */
	d__3 = *mass, d__4 = d__3, d__3 *= d__3;
	d__1 = .9, d__2 = d__4 * (d__3 * d__3) * .001 + .3;
	lambda = min(d__1,d__2);
	mcmax = (mcmax - lambda * mc1) / (1. - lambda);
	if (mcmax <= gb[7]) {
	    d__1 = 1. - gb[5];
	    tscls[14] = tscls[10] - 1. / ((gb[5] - 1.) * gb[2] * gb[4]) * 
		    pow_dd(&mcmax, &d__1);
	} else {
	    d__1 = 1. - gb[6];
	    tscls[14] = tscls[11] - 1. / ((gb[6] - 1.) * gb[2] * gb[3]) * 
		    pow_dd(&mcmax, &d__1);
	}
    }
    tscls[14] = max(tbagb,tscls[14]);
    if (*mass >= 100.) {
	*tn = tscls[2];
	goto L100;
    }

/* Calculate the nuclear timescale - the time of exhausting */
/* nuclear fuel without further mass loss. */
/* This means we want to find when Mc = Mt which defines Tn and will */
/* be used in determining the timestep required. Note that after some */
/* stars reach Mc = Mt there will be a Naked Helium Star lifetime */
/* which is also a nuclear burning period but is not included in Tn. */

    if ((d__1 = *mt - mcbagb, abs(d__1)) < 1e-14 && *kw < 5) {
	*tn = tbagb;
    } else {
/* Note that the only occurence of Mc being double-valued is for stars */
/* that have a dredge-up. If Mt = Mc where Mc could be the value taken */
/* from CHeB or from the AGB we need to check the current stellar type. */
	if (*mt > mcbagb || *mt >= mc1 && *kw > 4) {
	    if (*kw == 6) {
/* Computing MIN */
/* Computing 5th power */
		d__3 = *mass, d__4 = d__3, d__3 *= d__3;
		d__1 = .9, d__2 = d__4 * (d__3 * d__3) * .001 + .3;
		lambda = min(d__1,d__2);
		mc1 = (*mt - lambda * mc1) / (1. - lambda);
	    } else {
		mc1 = *mt;
	    }
	    if (mc1 <= gb[7]) {
		d__1 = 1. - gb[5];
		*tn = tscls[10] - 1. / ((gb[5] - 1.) * gb[2] * gb[4]) * 
			pow_dd(&mc1, &d__1);
	    } else {
		d__1 = 1. - gb[6];
		*tn = tscls[11] - 1. / ((gb[6] - 1.) * gb[2] * gb[3]) * 
			pow_dd(&mc1, &d__1);
	    }
	} else {
	    if (*mass > zpars[3]) {
		mc1 = mcheif_(mass, &zpars[2], &zpars[10]);
		if (*mt <= mc1) {
		    *tn = tscls[2];
		} else {
		    *tn = tscls[2] + tscls[3] * ((*mt - mc1) / (mcbagb - mc1))
			    ;
		}
	    } else if (*mass <= zpars[2]) {
		mc1 = mcgbf_(&lums[3], &gb[1], &lums[6]);
		mc2 = mcgbf_(&lums[4], &gb[1], &lums[6]);
		if (*mt <= mc1) {
		    *tn = tscls[1];
		} else if (*mt <= mc2) {
		    if (*mt <= gb[7]) {
			d__1 = 1. - gb[5];
			*tn = tscls[4] - 1. / ((gb[5] - 1.) * gb[1] * gb[4]) *
				 pow_dd(mt, &d__1);
		    } else {
			d__1 = 1. - gb[6];
			*tn = tscls[5] - 1. / ((gb[6] - 1.) * gb[1] * gb[3]) *
				 pow_dd(mt, &d__1);
		    }
		} else {
		    *tn = tscls[2] + tscls[3] * ((*mt - mc2) / (mcbagb - mc2))
			    ;
		}
	    } else {
		mc1 = mcheif_(mass, &zpars[2], &zpars[9]);
		mc2 = mcheif_(mass, &zpars[2], &zpars[10]);
		if (*mt <= mc1) {
		    *tn = tscls[1];
		} else if (*mt <= mc2) {
		    *tn = tscls[1] + tgb * ((*mt - mc1) / (mc2 - mc1));
		} else {
		    *tn = tscls[2] + tscls[3] * ((*mt - mc2) / (mcbagb - mc2))
			    ;
		}
	    }
	}
    }
    *tn = min(*tn,tscls[14]);

    goto L100;

L90:

/* Calculate Helium star Main Sequence lifetime. */

    *tm = themsf_(mass);
    tscls[1] = *tm;

/* Zero- and terminal age Helium star main sequence luminosity */

    lums[1] = lzhef_(mass);
/* Computing MAX */
    d__1 = 0., d__2 = .85 - *mass * .08;
    am = max(d__1,d__2);
    lums[2] = lums[1] * (am + 1.45);

/* Set the Helium star GB parameters */

    gb[8] = 8e-5;
    gb[3] = 4.1e4;
/* Computing 4th power */
    d__1 = *mass, d__1 *= d__1;
    gb[4] = 5.5e4 / (d__1 * d__1 * .4 + 1.);
    gb[5] = 5.;
    gb[6] = 3.;
    d__1 = gb[3] / gb[4];
    d__2 = 1. / (gb[5] - gb[6]);
    gb[7] = pow_dd(&d__1, &d__2);
/* Change in slope of giant L-Mc relation. */
    lums[6] = gb[4] * pow_dd(&gb[7], &gb[5]);

/* ** Set Helium star GB timescales */

    mc1 = mcgbf_(&lums[2], &gb[1], &lums[6]);
    d__1 = 1. - gb[5];
    tscls[4] = *tm + 1. / ((gb[5] - 1.) * gb[8] * gb[4]) * pow_dd(&mc1, &d__1)
	    ;
    d__1 = gb[7] / mc1;
    d__2 = 1. - gb[5];
    tscls[6] = tscls[4] - (tscls[4] - *tm) * pow_dd(&d__1, &d__2);
    d__1 = 1. - gb[6];
    tscls[5] = tscls[6] + 1. / ((gb[6] - 1.) * gb[8] * gb[3]) * pow_dd(&gb[7],
	     &d__1);

/* Get an idea of when Mc = MIN(Mt,Mc,C,max) on the GB */
/* Computing MIN */
    d__1 = *mt, d__2 = *mt * 1.45 - .31;
    mtc = min(d__1,d__2);
    if (mtc <= 0.) {
	mtc = *mt;
    }
/* Computing MIN */
/* Computing MAX */
    d__3 = 1.44, d__4 = *mass * .773 - .35;
    d__1 = mtc, d__2 = max(d__3,d__4);
    mcmax = min(d__1,d__2);
    if (mcmax <= gb[7]) {
	d__1 = 1. - gb[5];
	tscls[14] = tscls[4] - 1. / ((gb[5] - 1.) * gb[8] * gb[4]) * pow_dd(&
		mcmax, &d__1);
    } else {
	d__1 = 1. - gb[6];
	tscls[14] = tscls[5] - 1. / ((gb[6] - 1.) * gb[8] * gb[3]) * pow_dd(&
		mcmax, &d__1);
    }
    tscls[14] = max(tscls[14],*tm);
    *tn = tscls[14];

    goto L100;

L95:
    *tm = 1e10;
    tscls[1] = *tm;
L96:
    *tn = 1e10;

L100:
    *mass = mass0;

    return 0;
} /* star_ */

/* ** */
/* ** */
/* Subroutine */ int zcnsts_(doublereal *z__, doublereal *zpars)
{
    /* Initialized data */

    static doublereal xz[76] = { .3970417,-.32913574,.34776688,.37470851,
	    .09011915,8.527626,-24.41225973,56.43597107,37.06152575,5.4562406,
	    2.5546e-4,-.00123461,-2.3246e-4,4.5519e-4,1.6176e-4,5.432889,
	    -8.62157806,13.44202049,14.51584135,3.39793084,5.563579,
	    -10.32345224,19.4432298,18.97361347,4.16903097,.7886606,
	    -2.90870942,6.54713531,4.05606657,.53287322,.00586685,-.01704237,
	    .03872348,.02570041,.00383376,1.715359,.62246212,-.92557761,
	    -1.16996966,-.30631491,6.597788,-.42450044,-12.13339427,
	    -10.73509484,-2.51487077,10.08855,-7.11727086,-31.67119479,
	    -24.24848322,-5.33608972,1.012495,.3269969,-.00923418,-.03876858,
	    -.0041275,.07490166,.02410413,.07233664,.03040467,.00197741,
	    .01077422,3.082234,.9447205,-2.15200882,-2.49219496,-.63848738,
	    17.84778,-7.4534569,-48.96066856,-40.05386135,-9.09331816,
	    2.2582e-4,-.00186899,.00388783,.00142402,-7.671e-5 };
    static doublereal xt[31] = { 1593.89,2053.038,1231.226,232.7785,2706.708,
	    1483.131,577.2723,74.1123,146.6143,-104.8442,-67.95374,-13.91127,
	    .0414196,.04564888,.02958542,.005571483,.3426349,19.49814,
	    1.758178,-6.008212,-4.470533,4.90383,.05212154,.03166411,
	    -.002750074,-.002271549,1.312179,-.3294936,.0923186,.02610989,
	    .8073972 };
    static doublereal xl[72] = { 1.031538,-.243448,7.732821,6.460705,1.374484,
	    1.043715,-1.577474,-5.168234,-5.596506,-1.299394,785.9573,
	    -8.542048,-26.42511,-9.585707,3858.911,2459.681,-76.30093,
	    -348.6057,-48.61703,288.872,295.2979,185.0341,37.97254,7.19658,
	    .5613746,.3805871,.08398728,.23214,.001828075,-.02232007,
	    -.003378734,.01163659,.003427682,.001421393,-.003710666,.0104802,
	    -.01231921,-.0168686,-.004234354,1.55559,-.3223927,-.5197429,
	    -.1066441,.3855707,-.6104166,5.676742,10.60894,5.284014,.3579064,
	    -.6442936,5.494644,10.54952,5.280991,.9587587,.8777464,.2017321,
	    .1910302,.1158624,.0334899,.002599706,.3931056,.07277637,
	    -.1366593,-.04508946,.3267776,.1204424,.09988332,.02455361,
	    .5990212,.05570264,.06207626,.01777283 };
    static doublereal xr[119] = { .2187715,-2.154437,-3.768678,-1.975518,
	    -.3021475,1.46644,1.839725,6.442199,4.023635,.6957529,26.52091,
	    81.78458,115.6058,76.33811,19.50698,1.472103,-2.947609,-3.312828,
	    -.9945065,3.071048,-5.679941,-9.745523,-3.594543,-.08672073,
	    2.61789,1.019135,-.03292551,-.07445123,.01075567,.01773287,
	    .009610479,.001732469,1.476246,1.899331,1.19501,.3035051,5.502535,
	    -.06601663,.09968707,.03599801,.4907546,-.1683928,-.3108742,
	    -.07202918,4.53707,-4.465455,-1.61269,-1.623246,1.79622,.281402,
	    1.423325,.3421036,2.256216,.37734,1.537867,.4396373,.001564231,
	    .001653042,-.004439786,-.004951011,-.00121653,5.210157,-4.143695,
	    -2.12087,1.071489,-.1164852,-.08623831,-.01582349,.7108492,
	    .7935927,.3926983,.03622146,3.478514,-.02585474,-.01512955,
	    -.002833691,.003969331,.004539076,.001720906,1.897857e-4,.9132108,
	    -.1653695,.03636784,.01192334,.01083057,1.230969,1.551656,
	    -.1668868,.5818123,-11.05027,-16.6807,.7615495,.1068243,-.2011333,
	    -.09371415,-.1015564,-.2161264,-.05182516,-.3868776,-.5457078,
	    -.1463472,9.409838,1.522928,.7330122,.5192827,.2316416,.008346941,
	    1.172768,-.1209262,-.1193023,-.02859837,.3982622,-.2296279,
	    -.2262539,-.05219837,3.571038,-.02223625,-.02611794,-.006359648 };
    static doublereal xg[112] = { 95.11033,68.19618,-10.45625,-14.74939,
	    31.13458,10.12033,-4.650511,-2.463185,1.413057,.4578814,
	    -.06850581,-.05588658,39.10862,51.96646,22.6497,2.87368,4.597479,
	    -.2855179,.2709724,6.682518,.2827718,-.07294429,4.637345,9.301992,
	    162.6062,-11.68838,-5.498343,.3336833,-.1458043,-.02011751,
	    74.25137,17.90236,30.3391,10.18259,926.8325,-97.39859,-77.02152,
	    -31.58268,11.27018,1.622158,-1.443664,-.9474699,2.474401,.3892972,
	    .9960283,.8164393,2.38383,2.223436,.8638115,.1231572,.2561062,
	    .07072646,-.05444596,-.05798167,-.01349129,1.157338,1.467883,
	    4.299661,3.1305,.699208,.01640687,.4022765,.305001,.9962137,
	    .7914079,.1728098,1.125124,1.306486,3.622359,2.601976,.303127,
	    -.1343798,.3349489,.004531269,.1131793,.2300156,.07632745,
	    1.467794,2.798142,9.45558,8.963904,3.339719,.4426929,.4658512,
	    .2597451,.9048179,.7394505,.1607092,1.110866,.9623856,2.735487,
	    2.445602,.8826352,.1140142,-.1584333,-.1728865,-.4461431,
	    -.3925259,-.1276203,-.01308728,.09796164,1.350554,.1445216,
	    -.06180219,.03093878,.0156709,1.304129,.1395919,.004142455,
	    -.009732503,.5114149,-.0116085 };
    static doublereal xh[99] = { 2751.631,355.7098,-.03820831,.05872664,15.,
	    107.1738,-89.70339,-39.49739,734.8793,-153.102,-37.937,9.219293,
	    -2.005865,-.5561309,2.917412,1.57529,.5751814,.637176,.3880523,
	    4.916389,2.862149,.784485,3.629118,-.9112722,1.042291,16.09901,
	    7.391573,22.7701,8.334227,.17475,.06271202,-.02324229,-.01844559,
	    2.752869,.02729201,.4996927,.2496551,-.09138012,-.3671407,
	    3.518506,1.11244,-.4556216,-.2179426,131.4955,20.09258,-.5143082,
	    -1.37914,18.23973,-3.074559,-4.307878,15.,2.327037,2.403445,
	    1.208407,.2087263,.1079113,.01762409,.01096601,.003058818,
	    2.327409,.6901582,-.2158431,-.1084117,1.997378,-.8126205,2.214315,
	    -1.975747,.4805428,2.47162,-5.401682,3.247361,5.072525,11.46189,
	    6.961724,1.316965,5.13974,1.127733,.2344416,-.3793726,54.96045,
	    -12.89968,6.385758,1.832694,-.05766608,.05696128,121.1104,
	    1.647903,2.063983,.7363827,.2654323,-.06140719,221.4088,218.7113,
	    11.70177,-26.3534,2.00316,.9388871,.965645,.2362266 };
    static doublereal c__[5] = { .3040581,.08049509,.08967485,.08780198,
	    .0221917 };

    /* System generated locals */
    doublereal d__1, d__2, d__3, d__4, d__5, d__6;

    /* Builtin functions */
    double d_lg10(doublereal *), log(doublereal), pow_dd(doublereal *, 
	    doublereal *), exp(doublereal);

    /* Local variables */
    static doublereal m1, m2, gb[10], rb, tm;
    static integer kw;
    static doublereal tn, rr, lx, lz, lzd, lzs, dum1;
    extern doublereal lhef_(doublereal *), rgbf_(doublereal *, doublereal *), 
	    thef_(doublereal *, doublereal *, doublereal *);
    extern /* Subroutine */ int star_(integer *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *);
    static doublereal dlzs, lums[10];
    extern doublereal mcgbf_(doublereal *, doublereal *, doublereal *), 
	    ragbf_(doublereal *, doublereal *, doublereal *), tbgbf_(
	    doublereal *), lheif_(doublereal *, doublereal *);
    static doublereal lhefl, mhefl, thefl;
    extern doublereal rminf_(doublereal *);
    static doublereal tscls[20];
    extern doublereal lbagbf_(doublereal *, doublereal *), lzahbf_(doublereal 
	    *, doublereal *, doublereal *);






    /* Parameter adjustments */
    --zpars;

    /* Function Body */








/*       ------------------------------------------------------------ */

/*      zpars:  1; M below which hook doesn't appear on MS, Mhook. */
/*              2; M above which He ignition occurs non-degenerately, Mhe */
/*              3; M above which He ignition occurs on the HG, Mfgb. */
/*              4; M below which C/O ignition doesn't occur, Mup. */
/*              5; M above which C ignites in the centre, Mec. */
/*              6; value of log D for M<= zpars(3) */
/*              7; value of x for Rgb propto M^(-x) */
/*              8; value of x for tMS = MAX(tHOOK,x*tBGB) */
/*              9; constant for McHeIf when computing Mc,BGB, mchefl. */
/*             10; constant for McHeIf when computing Mc,HeI, mchefl. */
/*             11; hydrogen abundance. */
/*             12; helium abundance. */
/*             13; constant x in rmin = rgb*x**y used by LM CHeB. */
/*             14; z**0.4 to be used for WD L formula. */

/*       ------------------------------------------------------------ */

    d__1 = *z__ / .02;
    lzs = d_lg10(&d__1);
    dlzs = 1. / (*z__ * log(10.));
    lz = d_lg10(z__);
    lzd = lzs + 1.;

    zpars[1] = lzs * (lzs * .0892 + .16015) + 1.0185;
    zpars[2] = lzs * (lzs * .087 + .25) + 1.995;
    d__1 = 1e-4 / *z__;
    zpars[3] = pow_dd(z__, &c_b91) * 16.5 / (pow_dd(&d__1, &c_b92) + 1.);
/* Computing MAX */
    d__1 = lzs * 1.02167 + 6.11044;
    zpars[4] = max(d__1,5.);
    zpars[5] = zpars[4] + 1.8;
    zpars[6] = lzs * .135 + 5.37;
    zpars[7] = c__[0] + lzs * (c__[1] + lzs * (c__[2] + lzs * (c__[3] + lzs * 
	    c__[4])));
/* Computing MAX */
/* Computing MAX */
/* Computing MIN */
    d__5 = .99, d__6 = .98 - (*z__ - .001) * 14.285714285714286;
    d__3 = .95 - (*z__ - .01) * 3.3333333333333335, d__4 = min(d__5,d__6);
    d__1 = .95, d__2 = max(d__3,d__4);
    zpars[8] = max(d__1,d__2);
/* ** */
/* Lzams */
    mscff_1.msp[0] = xz[0] + lzs * (xz[1] + lzs * (xz[2] + lzs * (xz[3] + lzs 
	    * xz[4])));
    mscff_1.msp[1] = xz[5] + lzs * (xz[6] + lzs * (xz[7] + lzs * (xz[8] + lzs 
	    * xz[9])));
    mscff_1.msp[2] = xz[10] + lzs * (xz[11] + lzs * (xz[12] + lzs * (xz[13] + 
	    lzs * xz[14])));
    mscff_1.msp[3] = xz[15] + lzs * (xz[16] + lzs * (xz[17] + lzs * (xz[18] + 
	    lzs * xz[19])));
    mscff_1.msp[4] = xz[20] + lzs * (xz[21] + lzs * (xz[22] + lzs * (xz[23] + 
	    lzs * xz[24])));
    mscff_1.msp[5] = xz[25] + lzs * (xz[26] + lzs * (xz[27] + lzs * (xz[28] + 
	    lzs * xz[29])));
    mscff_1.msp[6] = xz[30] + lzs * (xz[31] + lzs * (xz[32] + lzs * (xz[33] + 
	    lzs * xz[34])));
/* Rzams */
    mscff_1.msp[7] = xz[35] + lzs * (xz[36] + lzs * (xz[37] + lzs * (xz[38] + 
	    lzs * xz[39])));
    mscff_1.msp[8] = xz[40] + lzs * (xz[41] + lzs * (xz[42] + lzs * (xz[43] + 
	    lzs * xz[44])));
    mscff_1.msp[9] = xz[45] + lzs * (xz[46] + lzs * (xz[47] + lzs * (xz[48] + 
	    lzs * xz[49])));
    mscff_1.msp[10] = xz[50] + lzs * (xz[51] + lzs * (xz[52] + lzs * (xz[53] 
	    + lzs * xz[54])));
    mscff_1.msp[11] = xz[55] + lzs * (xz[56] + lzs * (xz[57] + lzs * (xz[58] 
	    + lzs * xz[59])));
    mscff_1.msp[12] = xz[60];
    mscff_1.msp[13] = xz[61] + lzs * (xz[62] + lzs * (xz[63] + lzs * (xz[64] 
	    + lzs * xz[65])));
    mscff_1.msp[14] = xz[66] + lzs * (xz[67] + lzs * (xz[68] + lzs * (xz[69] 
	    + lzs * xz[70])));
    mscff_1.msp[15] = xz[71] + lzs * (xz[72] + lzs * (xz[73] + lzs * (xz[74] 
	    + lzs * xz[75])));
/* Tbgb */
    mscff_1.msp[16] = xt[0] + lzs * (xt[1] + lzs * (xt[2] + lzs * xt[3]));
    mscff_1.msp[17] = xt[4] + lzs * (xt[5] + lzs * (xt[6] + lzs * xt[7]));
    mscff_1.msp[18] = xt[8] + lzs * (xt[9] + lzs * (xt[10] + lzs * xt[11]));
    mscff_1.msp[19] = xt[12] + lzs * (xt[13] + lzs * (xt[14] + lzs * xt[15]));
    mscff_1.msp[20] = xt[16];
/* dTbgb/dz */
    mscff_1.msp[116] = dlzs * (xt[1] + lzs * (xt[2] * 2. + lzs * 3. * xt[3]));
    mscff_1.msp[117] = dlzs * (xt[5] + lzs * (xt[6] * 2. + lzs * 3. * xt[7]));
    mscff_1.msp[118] = dlzs * (xt[9] + lzs * (xt[10] * 2. + lzs * 3. * xt[11])
	    );
    mscff_1.msp[119] = dlzs * (xt[13] + lzs * (xt[14] * 2. + lzs * 3. * xt[15]
	    ));
/* Thook */
    mscff_1.msp[21] = xt[17] + lzs * (xt[18] + lzs * (xt[19] + lzs * xt[20]));
    mscff_1.msp[22] = xt[21];
    mscff_1.msp[23] = xt[22] + lzs * (xt[23] + lzs * (xt[24] + lzs * xt[25]));
    mscff_1.msp[24] = xt[26] + lzs * (xt[27] + lzs * (xt[28] + lzs * xt[29]));
    mscff_1.msp[25] = xt[30];
/* Ltms */
    mscff_1.msp[26] = xl[0] + lzs * (xl[1] + lzs * (xl[2] + lzs * (xl[3] + 
	    lzs * xl[4])));
    mscff_1.msp[27] = xl[5] + lzs * (xl[6] + lzs * (xl[7] + lzs * (xl[8] + 
	    lzs * xl[9])));
    mscff_1.msp[28] = xl[10] + lzs * (xl[11] + lzs * (xl[12] + lzs * xl[13]));
    mscff_1.msp[29] = xl[14] + lzs * (xl[15] + lzs * (xl[16] + lzs * (xl[17] 
	    + lzs * xl[18])));
    mscff_1.msp[26] *= mscff_1.msp[29];
    mscff_1.msp[27] *= mscff_1.msp[29];
    mscff_1.msp[30] = xl[19] + lzs * (xl[20] + lzs * (xl[21] + lzs * xl[22]));
    mscff_1.msp[31] = xl[23] + lzs * (xl[24] + lzs * (xl[25] + lzs * xl[26]));
/* Lalpha */
    m2 = 2.;
    mscff_1.msp[32] = xl[27] + lzs * (xl[28] + lzs * (xl[29] + lzs * xl[30]));
    mscff_1.msp[33] = xl[31] + lzs * (xl[32] + lzs * (xl[33] + lzs * xl[34]));
    mscff_1.msp[34] = xl[35] + lzs * (xl[36] + lzs * (xl[37] + lzs * xl[38]));
    mscff_1.msp[35] = xl[39] + lzs * (xl[40] + lzs * (xl[41] + lzs * xl[42]));
/* Computing MAX */
    d__1 = .9, d__2 = lzs * (lzs * .18 + .415) + 1.1064;
    mscff_1.msp[36] = max(d__1,d__2);
/* Computing MAX */
    d__1 = 1., d__2 = lzs * (lzs * .176 + .377) + 1.19;
    mscff_1.msp[37] = max(d__1,d__2);
    if (*z__ > .01) {
	mscff_1.msp[36] = min(mscff_1.msp[36],1.);
	mscff_1.msp[37] = min(mscff_1.msp[37],1.1);
    }
/* Computing MAX */
    d__1 = .145, d__2 = .0977 - lzs * (lzs * .0753 + .231);
    mscff_1.msp[38] = max(d__1,d__2);
/* Computing MIN */
    d__1 = lzs * (lzs * .595 + .18) + .24, d__2 = lzs * .053 + .306;
    mscff_1.msp[39] = min(d__1,d__2);
/* Computing MIN */
    d__1 = lzs * (lzs * .218 + .132) + .33, d__2 = lzs * .062 + .3625;
    mscff_1.msp[40] = min(d__1,d__2);
    mscff_1.msp[41] = (mscff_1.msp[32] + mscff_1.msp[33] * pow_dd(&m2, &
	    mscff_1.msp[35])) / (pow_dd(&m2, &c_b93) + mscff_1.msp[34] * 
	    pow_dd(&m2, &c_b94));
/* Lbeta */
    mscff_1.msp[42] = xl[43] + lzs * (xl[44] + lzs * (xl[45] + lzs * (xl[46] 
	    + lzs * xl[47])));
    mscff_1.msp[43] = xl[48] + lzs * (xl[49] + lzs * (xl[50] + lzs * (xl[51] 
	    + lzs * xl[52])));
    mscff_1.msp[44] = xl[53] + lzs * (xl[54] + lzs * xl[55]);
/* Computing MIN */
    d__1 = 1.4, d__2 = lzs * .3769 + 1.5135;
    mscff_1.msp[45] = min(d__1,d__2);
/* Computing MAX */
    d__1 = .6355 - lzs * .4192, d__2 = max(1.25,mscff_1.msp[45]);
    mscff_1.msp[45] = max(d__1,d__2);
/* Lhook */
    mscff_1.msp[46] = xl[56] + lzs * (xl[57] + lzs * (xl[58] + lzs * xl[59]));
    mscff_1.msp[47] = xl[60] + lzs * (xl[61] + lzs * (xl[62] + lzs * xl[63]));
    mscff_1.msp[48] = xl[64] + lzs * (xl[65] + lzs * (xl[66] + lzs * xl[67]));
    mscff_1.msp[49] = xl[68] + lzs * (xl[69] + lzs * (xl[70] + lzs * xl[71]));
/* Computing MIN */
    d__1 = 1.4, d__2 = lzs * .3769 + 1.5135;
    mscff_1.msp[50] = min(d__1,d__2);
/* Computing MAX */
    d__1 = .6355 - lzs * .4192, d__2 = max(1.25,mscff_1.msp[50]);
    mscff_1.msp[50] = max(d__1,d__2);
/* Rtms */
    mscff_1.msp[51] = xr[0] + lzs * (xr[1] + lzs * (xr[2] + lzs * (xr[3] + 
	    lzs * xr[4])));
    mscff_1.msp[52] = xr[5] + lzs * (xr[6] + lzs * (xr[7] + lzs * (xr[8] + 
	    lzs * xr[9])));
    mscff_1.msp[53] = xr[10] + lzs * (xr[11] + lzs * (xr[12] + lzs * (xr[13] 
	    + lzs * xr[14])));
    mscff_1.msp[54] = xr[15] + lzs * (xr[16] + lzs * (xr[17] + lzs * xr[18]));
    mscff_1.msp[55] = xr[19] + lzs * (xr[20] + lzs * (xr[21] + lzs * xr[22]));
    mscff_1.msp[51] *= mscff_1.msp[53];
    mscff_1.msp[52] *= mscff_1.msp[53];
    mscff_1.msp[56] = xr[23];
    mscff_1.msp[57] = xr[24] + lzs * (xr[25] + lzs * (xr[26] + lzs * xr[27]));
    mscff_1.msp[58] = xr[28] + lzs * (xr[29] + lzs * (xr[30] + lzs * xr[31]));
    mscff_1.msp[59] = xr[32] + lzs * (xr[33] + lzs * (xr[34] + lzs * xr[35]));
    mscff_1.msp[60] = xr[36] + lzs * (xr[37] + lzs * (xr[38] + lzs * xr[39]));

/* Computing MAX */
/* Computing MAX */
/* Computing MIN */
    d__5 = .1461, d__6 = (lz + 2.) * .1237 + .1461;
    d__3 = .097, d__4 = min(d__5,d__6);
    d__1 = .097 - (lz + 3.) * .1072, d__2 = max(d__3,d__4);
    mscff_1.msp[61] = max(d__1,d__2);
    mscff_1.msp[61] = pow_dd(&c_b25, &mscff_1.msp[61]);
    m2 = mscff_1.msp[61] + .1;
    mscff_1.msp[62] = (mscff_1.msp[51] + mscff_1.msp[52] * pow_dd(&
	    mscff_1.msp[61], &mscff_1.msp[54])) / (mscff_1.msp[53] + pow_dd(&
	    mscff_1.msp[61], &mscff_1.msp[55]));
/* Computing 3rd power */
    d__1 = m2;
    d__2 = mscff_1.msp[60] + 1.5;
/* Computing 5th power */
    d__3 = m2, d__4 = d__3, d__3 *= d__3;
    mscff_1.msp[63] = (mscff_1.msp[56] * (d__1 * (d__1 * d__1)) + mscff_1.msp[
	    57] * pow_dd(&m2, &mscff_1.msp[60]) + mscff_1.msp[58] * pow_dd(&
	    m2, &d__2)) / (mscff_1.msp[59] + d__4 * (d__3 * d__3));
/* Ralpha */
    mscff_1.msp[64] = xr[40] + lzs * (xr[41] + lzs * (xr[42] + lzs * xr[43]));
    mscff_1.msp[65] = xr[44] + lzs * (xr[45] + lzs * (xr[46] + lzs * xr[47]));
    mscff_1.msp[66] = xr[48] + lzs * (xr[49] + lzs * (xr[50] + lzs * xr[51]));
    mscff_1.msp[67] = xr[52] + lzs * (xr[53] + lzs * (xr[54] + lzs * xr[55]));
    mscff_1.msp[68] = xr[56] + lzs * (xr[57] + lzs * (xr[58] + lzs * (xr[59] 
	    + lzs * xr[60])));
/* Computing MAX */
/* Computing MIN */
    d__3 = 1., d__4 = lzs * .166 + 1.116;
    d__1 = .9, d__2 = min(d__3,d__4);
    mscff_1.msp[69] = max(d__1,d__2);
/* Computing MAX */
/* Computing MIN */
    d__3 = 1.6, d__4 = -.308 - lzs * 1.046;
    d__1 = lzs * .296 + 1.477, d__2 = min(d__3,d__4);
    mscff_1.msp[70] = max(d__1,d__2);
/* Computing MAX */
/* Computing MIN */
    d__3 = .8 - lzs * 2.;
    d__1 = .8, d__2 = min(d__3,mscff_1.msp[70]);
    mscff_1.msp[70] = max(d__1,d__2);
    mscff_1.msp[71] = xr[61] + lzs * (xr[62] + lzs * xr[63]);
/* Computing MAX */
    d__1 = .065, d__2 = .0843 - lzs * (lzs * .0352 + .0475);
    mscff_1.msp[72] = max(d__1,d__2);
    mscff_1.msp[73] = lzs * (lzs * .04426 + .0749) + .0736;
    if (*z__ < .004) {
	mscff_1.msp[73] = min(.055,mscff_1.msp[73]);
    }
/* Computing MAX */
/* Computing MIN */
    d__3 = .121, d__4 = lzs * .0352 + .136;
    d__1 = .091, d__2 = min(d__3,d__4);
    mscff_1.msp[74] = max(d__1,d__2);
    mscff_1.msp[75] = mscff_1.msp[64] * pow_dd(&mscff_1.msp[70], &mscff_1.msp[
	    66]) / (mscff_1.msp[65] + pow_dd(&mscff_1.msp[70], &mscff_1.msp[
	    67]));
    if (mscff_1.msp[69] > mscff_1.msp[70]) {
	mscff_1.msp[69] = mscff_1.msp[70];
	mscff_1.msp[74] = mscff_1.msp[75];
    }
/* Rbeta */
    mscff_1.msp[76] = xr[64] + lzs * (xr[65] + lzs * (xr[66] + lzs * xr[67]));
    mscff_1.msp[77] = xr[68] + lzs * (xr[69] + lzs * (xr[70] + lzs * xr[71]));
    mscff_1.msp[78] = xr[72] + lzs * (xr[73] + lzs * (xr[74] + lzs * xr[75]));
    mscff_1.msp[79] = xr[76] + lzs * (xr[77] + lzs * (xr[78] + lzs * xr[79]));
    mscff_1.msp[80] = xr[80] + lzs * (xr[81] + lzs * lzs * xr[82]);
    if (*z__ > .01) {
	mscff_1.msp[80] = max(mscff_1.msp[80],.95);
    }
/* Computing MAX */
/* Computing MIN */
    d__3 = 1.6, d__4 = lzs * (lzs * .3322 + .764) + 1.6;
    d__1 = 1.4, d__2 = min(d__3,d__4);
    mscff_1.msp[81] = max(d__1,d__2);
/* Rgamma */
/* Computing MAX */
    d__1 = xr[83] + lzs * (xr[84] + lzs * (xr[85] + lzs * xr[86])), d__2 = xr[
	    95] + lzs * (xr[96] + lzs * xr[97]);
    mscff_1.msp[82] = max(d__1,d__2);
/* Computing MIN */
    d__1 = 0., d__2 = xr[87] + lzs * (xr[88] + lzs * (xr[89] + lzs * xr[90]));
    mscff_1.msp[83] = min(d__1,d__2);
/* Computing MAX */
    d__1 = mscff_1.msp[83], d__2 = xr[98] + lzs * (xr[99] + lzs * xr[100]);
    mscff_1.msp[83] = max(d__1,d__2);
    mscff_1.msp[84] = xr[91] + lzs * (xr[92] + lzs * (xr[93] + lzs * xr[94]));
/* Computing MAX */
/* Computing MIN */
    d__3 = mscff_1.msp[84], d__4 = lzs * 9.046 + 7.454;
    d__1 = 0., d__2 = min(d__3,d__4);
    mscff_1.msp[84] = max(d__1,d__2);
/* Computing MIN */
/* Computing MAX */
    d__3 = 2., d__4 = -13.3 - lzs * 18.6;
    d__1 = xr[101] + lzs * xr[102], d__2 = max(d__3,d__4);
    mscff_1.msp[85] = min(d__1,d__2);
/* Computing MIN */
/* Computing MAX */
    d__3 = .4, d__4 = lzs * 1.1475 + 2.493;
    d__1 = 1.5, d__2 = max(d__3,d__4);
    mscff_1.msp[86] = min(d__1,d__2);
/* Computing MAX */
/* Computing MIN */
    d__3 = 1.27, d__4 = .8109 - lzs * .6282;
    d__1 = 1., d__2 = min(d__3,d__4);
    mscff_1.msp[87] = max(d__1,d__2);
/* Computing MAX */
    d__1 = mscff_1.msp[87], d__2 = .6355 - lzs * .4192;
    mscff_1.msp[87] = max(d__1,d__2);
/* Computing MAX */
    d__1 = .0585542, d__2 = -.2711 - lzs * (lzs * .0838 + .5756);
    mscff_1.msp[88] = max(d__1,d__2);
/* Rhook */
    mscff_1.msp[89] = xr[103] + lzs * (xr[104] + lzs * (xr[105] + lzs * xr[
	    106]));
    mscff_1.msp[90] = xr[107] + lzs * (xr[108] + lzs * (xr[109] + lzs * xr[
	    110]));
    mscff_1.msp[91] = xr[111] + lzs * (xr[112] + lzs * (xr[113] + lzs * xr[
	    114]));
    mscff_1.msp[92] = xr[115] + lzs * (xr[116] + lzs * (xr[117] + lzs * xr[
	    118]));
/* Computing MIN */
/* Computing MAX */
    d__3 = 1.1, d__4 = lzs * (lzs * .3564 + 1.1386) + 1.9848;
    d__1 = 1.25, d__2 = max(d__3,d__4);
    mscff_1.msp[93] = min(d__1,d__2);
    mscff_1.msp[94] = lzs * (lzs * .00984 + .0481) + .063;
/* Computing MIN */
/* Computing MAX */
    d__3 = .45, d__4 = lzs * 2.45 + 1.2;
    d__1 = 1.3, d__2 = max(d__3,d__4);
    mscff_1.msp[95] = min(d__1,d__2);
/* Lneta */
    if (*z__ > 9e-4) {
	mscff_1.msp[96] = 10.;
    } else {
	mscff_1.msp[96] = 20.;
    }
/* Lbgb */
    gbcff_1.gbp[0] = xg[0] + lzs * (xg[1] + lzs * (xg[2] + lzs * xg[3]));
    gbcff_1.gbp[1] = xg[4] + lzs * (xg[5] + lzs * (xg[6] + lzs * xg[7]));
    gbcff_1.gbp[2] = xg[8] + lzs * (xg[9] + lzs * (xg[10] + lzs * xg[11]));
    gbcff_1.gbp[3] = xg[12] + lzs * (xg[13] + lzs * (xg[14] + lzs * xg[15]));
    gbcff_1.gbp[4] = xg[16] + lzs * (xg[17] + lzs * xg[18]);
    gbcff_1.gbp[5] = xg[19] + lzs * (xg[20] + lzs * xg[21]);
    gbcff_1.gbp[2] = pow_dd(&gbcff_1.gbp[2], &gbcff_1.gbp[5]);
    gbcff_1.gbp[6] = xg[22];
    gbcff_1.gbp[7] = xg[23];
/* Lbagb */
/* set gbp(16) = 1.d0 until it is reset later with an initial */
/* call to Lbagbf using mass = zpars(2) and mhefl = 0.0 */
    gbcff_1.gbp[8] = xg[24] + lzs * (xg[25] + lzs * xg[26]);
    gbcff_1.gbp[9] = xg[27] + lzs * (xg[28] + lzs * xg[29]);
    gbcff_1.gbp[10] = 15.;
    gbcff_1.gbp[11] = xg[30] + lzs * (xg[31] + lzs * (xg[32] + lzs * xg[33]));
    gbcff_1.gbp[12] = xg[34] + lzs * (xg[35] + lzs * (xg[36] + lzs * xg[37]));
    gbcff_1.gbp[13] = xg[38] + lzs * (xg[39] + lzs * (xg[40] + lzs * xg[41]));
    gbcff_1.gbp[14] = xg[42] + lzs * xg[43];
    gbcff_1.gbp[11] = pow_dd(&gbcff_1.gbp[11], &gbcff_1.gbp[14]);
    gbcff_1.gbp[13] = pow_dd(&gbcff_1.gbp[13], &gbcff_1.gbp[14]);
    gbcff_1.gbp[15] = 1.;
/* Rgb */
    gbcff_1.gbp[16] = -4.6739 - lz * .9394;
    gbcff_1.gbp[16] = pow_dd(&c_b25, &gbcff_1.gbp[16]);
/* Computing MAX */
    d__1 = gbcff_1.gbp[16], d__2 = *z__ * 55.67 - .04167;
    gbcff_1.gbp[16] = max(d__1,d__2);
/* Computing MIN */
    d__1 = gbcff_1.gbp[16], d__2 = .4771 - pow_dd(z__, &c_b97) * 9329.21;
    gbcff_1.gbp[16] = min(d__1,d__2);
/* Computing MIN */
    d__1 = .54, d__2 = lzs * (lzs * .5293 + .28826) + .397;
    gbcff_1.gbp[17] = min(d__1,d__2);
/* Computing MAX */
    d__1 = -.1451, d__2 = -2.2794 - lz * (lz * .254 + 1.5175);
    gbcff_1.gbp[18] = max(d__1,d__2);
    gbcff_1.gbp[18] = pow_dd(&c_b25, &gbcff_1.gbp[18]);
    if (*z__ > .004) {
/* Computing MAX */
	d__1 = gbcff_1.gbp[18], d__2 = pow_dd(z__, &c_b99) * 14265.1 + .7307;
	gbcff_1.gbp[18] = max(d__1,d__2);
    }
    gbcff_1.gbp[19] = xg[44] + lzs * (xg[45] + lzs * (xg[46] + lzs * (xg[47] 
	    + lzs * (xg[48] + lzs * xg[49]))));
    gbcff_1.gbp[20] = xg[50] + lzs * (xg[51] + lzs * (xg[52] + lzs * (xg[53] 
	    + lzs * xg[54])));
    gbcff_1.gbp[21] = xg[55] + lzs * (xg[56] + lzs * (xg[57] + lzs * (xg[58] 
	    + lzs * (xg[59] + lzs * xg[60]))));
    gbcff_1.gbp[22] = xg[61] + lzs * (xg[62] + lzs * (xg[63] + lzs * (xg[64] 
	    + lzs * xg[65])));
/* Ragb */
/* Computing MIN */
    d__1 = .99164 - pow_dd(z__, &c_b100) * 743.123, d__2 = lzs * (lzs * .045 
	    + .13156) + 1.0422;
    gbcff_1.gbp[23] = min(d__1,d__2);
    gbcff_1.gbp[24] = xg[66] + lzs * (xg[67] + lzs * (xg[68] + lzs * (xg[69] 
	    + lzs * (xg[70] + lzs * xg[71]))));
    gbcff_1.gbp[25] = xg[72] + lzs * (xg[73] + lzs * (xg[74] + lzs * (xg[75] 
	    + lzs * xg[76])));
    gbcff_1.gbp[26] = xg[77] + lzs * (xg[78] + lzs * (xg[79] + lzs * (xg[80] 
	    + lzs * (xg[81] + lzs * xg[82]))));
    gbcff_1.gbp[27] = xg[83] + lzs * (xg[84] + lzs * (xg[85] + lzs * (xg[86] 
	    + lzs * xg[87])));
    gbcff_1.gbp[28] = xg[88] + lzs * (xg[89] + lzs * (xg[90] + lzs * (xg[91] 
	    + lzs * (xg[92] + lzs * xg[93]))));
    gbcff_1.gbp[29] = xg[94] + lzs * (xg[95] + lzs * (xg[96] + lzs * (xg[97] 
	    + lzs * (xg[98] + lzs * xg[99]))));
    m1 = zpars[2] - .2;
    gbcff_1.gbp[30] = gbcff_1.gbp[28] + gbcff_1.gbp[29] * m1;
/* Computing MIN */
    d__1 = gbcff_1.gbp[24] / pow_dd(&zpars[2], &gbcff_1.gbp[25]), d__2 = 
	    gbcff_1.gbp[26] / pow_dd(&zpars[2], &gbcff_1.gbp[27]);
    gbcff_1.gbp[31] = min(d__1,d__2);
/* Mchei */
/* Computing 4th power */
    d__1 = xg[100], d__1 *= d__1;
    gbcff_1.gbp[32] = d__1 * d__1;
    gbcff_1.gbp[33] = xg[101] * 4.;
/* Mcagb */
    gbcff_1.gbp[34] = xg[102] + lzs * (xg[103] + lzs * (xg[104] + lzs * xg[
	    105]));
    gbcff_1.gbp[35] = xg[106] + lzs * (xg[107] + lzs * (xg[108] + lzs * xg[
	    109]));
    gbcff_1.gbp[36] = xg[110] + lzs * xg[111];
/* Computing 4th power */
    d__1 = gbcff_1.gbp[34], d__1 *= d__1;
    gbcff_1.gbp[34] = d__1 * d__1;
    gbcff_1.gbp[35] *= 4.;
/* Computing 4th power */
    d__1 = gbcff_1.gbp[36], d__1 *= d__1;
    gbcff_1.gbp[36] = d__1 * d__1;
/* Lhei */
/* set gbp(41) = -1.d0 until it is reset later with an initial */
/* call to Lheif using mass = zpars(2) and mhefl = 0.0 */
    gbcff_1.gbp[37] = xh[0] + lzs * xh[1];
    gbcff_1.gbp[38] = xh[2] + lzs * xh[3];
    gbcff_1.gbp[39] = xh[4];
    gbcff_1.gbp[40] = -1.;
    gbcff_1.gbp[41] = xh[5] + lzs * (xh[6] + lzs * xh[7]);
    gbcff_1.gbp[42] = xh[8] + lzs * (xh[9] + lzs * xh[10]);
    gbcff_1.gbp[43] = xh[11] + lzs * (xh[12] + lzs * xh[13]);
/* Computing 2nd power */
    d__1 = gbcff_1.gbp[41];
    gbcff_1.gbp[41] = d__1 * d__1;
/* Computing 2nd power */
    d__1 = gbcff_1.gbp[43];
    gbcff_1.gbp[43] = d__1 * d__1;
/* Lhe */
    gbcff_1.gbp[44] = xh[14] + lzs * (xh[15] + lzs * xh[16]);
    if (lzs > -1.) {
	d__1 = lzs + 1.;
	gbcff_1.gbp[45] = 1. - xh[18] * pow_dd(&d__1, &xh[17]);
    } else {
	gbcff_1.gbp[45] = 1.;
    }
    gbcff_1.gbp[46] = xh[19] + lzs * (xh[20] + lzs * xh[21]);
    gbcff_1.gbp[47] = xh[22] + lzs * (xh[23] + lzs * xh[24]);
    gbcff_1.gbp[44] = pow_dd(&gbcff_1.gbp[44], &gbcff_1.gbp[47]);
    gbcff_1.gbp[46] = pow_dd(&gbcff_1.gbp[46], &gbcff_1.gbp[47]);
    d__1 = gbcff_1.gbp[47] + .1;
    gbcff_1.gbp[45] = gbcff_1.gbp[45] / pow_dd(&zpars[3], &c_b101) + (
	    gbcff_1.gbp[45] * gbcff_1.gbp[46] - gbcff_1.gbp[44]) / pow_dd(&
	    zpars[3], &d__1);
/* Rmin */
    gbcff_1.gbp[48] = xh[25] + lzs * (xh[26] + lzs * (xh[27] + lzs * xh[28]));
    gbcff_1.gbp[49] = xh[29] + lzs * (xh[30] + lzs * (xh[31] + lzs * xh[32]));
    gbcff_1.gbp[50] = xh[33] + lzs * (xh[34] + lzs * (xh[35] + lzs * xh[36]));
    gbcff_1.gbp[51] = xh[37] * pow_dd(z__, &xh[38]) + 5.;
    gbcff_1.gbp[52] = xh[39] + lzs * (xh[40] + lzs * (xh[41] + lzs * xh[42]));
    gbcff_1.gbp[48] = pow_dd(&gbcff_1.gbp[48], &gbcff_1.gbp[52]);
    d__1 = gbcff_1.gbp[52] * 2.;
    gbcff_1.gbp[50] = pow_dd(&gbcff_1.gbp[50], &d__1);
/* The */
/* set gbp(57) = -1.d0 until it is reset later with an initial */
/* call to Thef using mass = zpars(2), mc = 0.0  and mhefl = 0.0 */
    gbcff_1.gbp[53] = xh[43] + lzs * (xh[44] + lzs * (xh[45] + lzs * xh[46]));
    gbcff_1.gbp[54] = xh[47] + lzs * (xh[48] + lzs * xh[49]);
    gbcff_1.gbp[54] = max(gbcff_1.gbp[54],1.);
    gbcff_1.gbp[55] = xh[50];
    gbcff_1.gbp[56] = -1.;
    gbcff_1.gbp[57] = xh[51] + lzs * (xh[52] + lzs * (xh[53] + lzs * xh[54]));
    gbcff_1.gbp[58] = xh[55] + lzs * (xh[56] + lzs * (xh[57] + lzs * xh[58]));
    gbcff_1.gbp[59] = xh[59] + lzs * (xh[60] + lzs * (xh[61] + lzs * xh[62]));
    gbcff_1.gbp[60] = xh[63] + lzs * xh[64];
    gbcff_1.gbp[57] = pow_dd(&gbcff_1.gbp[57], &gbcff_1.gbp[60]);
/* Computing 5th power */
    d__1 = gbcff_1.gbp[59], d__2 = d__1, d__1 *= d__1;
    gbcff_1.gbp[59] = d__2 * (d__1 * d__1);
/* Tbl */
    dum1 = zpars[2] / zpars[3];
    gbcff_1.gbp[61] = xh[65] + lzs * xh[66];
    gbcff_1.gbp[61] = -gbcff_1.gbp[61] * d_lg10(&dum1);
    gbcff_1.gbp[62] = xh[67];
    if (lzd > 0.) {
	gbcff_1.gbp[63] = 1. - lzd * (xh[68] + lzd * (xh[69] + lzd * xh[70]));
    } else {
	gbcff_1.gbp[63] = 1.;
    }
    gbcff_1.gbp[64] = 1. - gbcff_1.gbp[63] * pow_dd(&dum1, &gbcff_1.gbp[62]);
    gbcff_1.gbp[65] = 1. - lzd * (xh[76] + lzd * (xh[77] + lzd * xh[78]));
    gbcff_1.gbp[66] = xh[71] + lzs * (xh[72] + lzs * (xh[73] + lzs * xh[74]));
    gbcff_1.gbp[67] = xh[75];
/* Lzahb */
    gbcff_1.gbp[68] = xh[79] + lzs * (xh[80] + lzs * xh[81]);
    gbcff_1.gbp[69] = xh[82] + lzs * (xh[83] + lzs * xh[84]);
    gbcff_1.gbp[70] = 15.;
    gbcff_1.gbp[71] = xh[85];
    gbcff_1.gbp[72] = xh[86];
/* Rzahb */
    gbcff_1.gbp[74] = xh[87] + lzs * (xh[88] + lzs * (xh[89] + lzs * xh[90]));
    gbcff_1.gbp[75] = xh[91] + lzs * (xh[92] + lzs * (xh[93] + lzs * xh[94]));
    gbcff_1.gbp[76] = xh[95] + lzs * (xh[96] + lzs * (xh[97] + lzs * xh[98]));
/* ** */
/* finish Lbagb */
    mhefl = 0.;
    lx = lbagbf_(&zpars[2], &mhefl);
    gbcff_1.gbp[15] = lx;
/* finish LHeI */
    dum1 = 0.;
    lhefl = lheif_(&zpars[2], &mhefl);
    gbcff_1.gbp[40] = (gbcff_1.gbp[37] * pow_dd(&zpars[2], &gbcff_1.gbp[38]) 
	    - lhefl) / (exp(zpars[2] * gbcff_1.gbp[39]) * lhefl);
/* finish THe */
    thefl = thef_(&zpars[2], &dum1, &mhefl) * tbgbf_(&zpars[2]);
    gbcff_1.gbp[56] = (thefl - gbcff_1.gbp[53]) / (gbcff_1.gbp[53] * exp(
	    gbcff_1.gbp[55] * zpars[2]));
/* finish Tblf */
    d__1 = lheif_(&zpars[3], &zpars[2]);
    rb = ragbf_(&zpars[3], &d__1, &mhefl);
    rr = 1. - rminf_(&zpars[3]) / rb;
    rr = max(rr,1e-12);
    gbcff_1.gbp[65] /= pow_dd(&zpars[3], &gbcff_1.gbp[66]) * pow_dd(&rr, &
	    gbcff_1.gbp[67]);
/* finish Lzahb */
    gbcff_1.gbp[73] = lhefl * lhef_(&zpars[2]);
/* ** */
    kw = 0;
    tm = 0.;
    tn = 0.;
    star_(&kw, &zpars[2], &zpars[2], &tm, &tn, tscls, lums, gb, &zpars[1]);
    zpars[9] = mcgbf_(&lums[2], gb, &lums[5]);
    zpars[10] = mcgbf_(&lums[3], gb, &lums[5]);
/* set the hydrogen and helium abundances */
    zpars[11] = .76 - *z__ * 3.;
    zpars[12] = *z__ * 2. + .24;
/* set constant for low-mass CHeB stars */
    d__1 = lzahbf_(&zpars[2], &zpars[9], &zpars[2]);
    zpars[13] = rminf_(&zpars[2]) / rgbf_(&zpars[2], &d__1);

    zpars[14] = pow_dd(z__, &c_b93);

    return 0;
} /* zcnsts_ */

/* ** */
/* ** */
doublereal lzamsf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3, d__4, d__5, d__6, d__7, d__8, d__9, 
	    d__10, d__11, d__12;

    /* Builtin functions */
    double sqrt(doublereal);

    /* Local variables */
    static doublereal mx;


/* A function to evaluate Lzams */
/* ( from Tout et al., 1996, MNRAS, 281, 257 ). */

    mx = sqrt(*m);
/* Computing 5th power */
    d__1 = *m, d__2 = d__1, d__1 *= d__1;
/* Computing 11th power */
    d__3 = *m, d__4 = d__3, d__3 *= d__3, d__4 *= d__3, d__3 *= d__3;
/* Computing 3rd power */
    d__5 = *m;
/* Computing 5th power */
    d__6 = *m, d__7 = d__6, d__6 *= d__6;
/* Computing 7th power */
    d__8 = *m, d__9 = d__8, d__8 *= d__8, d__9 *= d__8;
/* Computing 8th power */
    d__10 = *m, d__10 *= d__10, d__10 *= d__10;
/* Computing 9th power */
    d__11 = *m, d__12 = d__11, d__11 *= d__11, d__11 *= d__11;
    ret_val = (mscff_2.a[0] * (d__2 * (d__1 * d__1)) * mx + mscff_2.a[1] * (
	    d__4 * (d__3 * d__3))) / (mscff_2.a[2] + d__5 * (d__5 * d__5) + 
	    mscff_2.a[3] * (d__7 * (d__6 * d__6)) + mscff_2.a[4] * (d__9 * (
	    d__8 * d__8)) + mscff_2.a[5] * (d__10 * d__10) + mscff_2.a[6] * (
	    d__12 * (d__11 * d__11)) * mx);

    return ret_val;
} /* lzamsf_ */

/* ** */
doublereal rzamsf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3, d__4, d__5, d__6, d__7, d__8, d__9, 
	    d__10, d__11, d__12;

    /* Builtin functions */
    double sqrt(doublereal);

    /* Local variables */
    static doublereal mx;


/* A function to evaluate Rzams */
/* ( from Tout et al., 1996, MNRAS, 281, 257 ). */

    mx = sqrt(*m);
/* Computing 2nd power */
    d__1 = *m;
/* Computing 6th power */
    d__2 = *m, d__2 *= d__2;
/* Computing 11th power */
    d__3 = *m, d__4 = d__3, d__3 *= d__3, d__4 *= d__3, d__3 *= d__3;
/* Computing 19th power */
    d__5 = *m, d__6 = d__5, d__5 *= d__5, d__6 *= d__5, d__5 *= d__5, d__5 *= 
	    d__5;
/* Computing 2nd power */
    d__7 = *m;
/* Computing 8th power */
    d__8 = *m, d__8 *= d__8, d__8 *= d__8;
/* Computing 18th power */
    d__9 = *m, d__9 *= d__9, d__10 = d__9, d__9 *= d__9, d__9 *= d__9;
/* Computing 19th power */
    d__11 = *m, d__12 = d__11, d__11 *= d__11, d__12 *= d__11, d__11 *= d__11,
	     d__11 *= d__11;
    ret_val = ((mscff_2.a[7] * (d__1 * d__1) + mscff_2.a[8] * (d__2 * (d__2 * 
	    d__2))) * mx + mscff_2.a[9] * (d__4 * (d__3 * d__3)) + (mscff_2.a[
	    10] + mscff_2.a[11] * mx) * (d__6 * (d__5 * d__5))) / (mscff_2.a[
	    12] + mscff_2.a[13] * (d__7 * d__7) + (mscff_2.a[14] * (d__8 * 
	    d__8) + d__10 * (d__9 * d__9) + mscff_2.a[15] * (d__12 * (d__11 * 
	    d__11))) * mx);

    return ret_val;
} /* rzamsf_ */

/* ** */
doublereal tbgbf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3, d__4, d__5, d__6;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate the lifetime to the BGB or to */
/* Helium ignition if no FGB exists. */
/* (JH 24/11/97) */

/* Computing 4th power */
    d__1 = *m, d__1 *= d__1;
/* Computing 7th power */
    d__2 = *m, d__3 = d__2, d__2 *= d__2, d__3 *= d__2;
/* Computing 2nd power */
    d__4 = *m;
/* Computing 7th power */
    d__5 = *m, d__6 = d__5, d__5 *= d__5, d__6 *= d__5;
    ret_val = (mscff_2.a[16] + mscff_2.a[17] * (d__1 * d__1) + mscff_2.a[18] *
	     pow_dd(m, &c_b106) + d__3 * (d__2 * d__2)) / (mscff_2.a[19] * (
	    d__4 * d__4) + mscff_2.a[20] * (d__6 * (d__5 * d__5)));

    return ret_val;
} /* tbgbf_ */

/* ** */
doublereal tbgbdf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3, d__4, d__5;

    /* Builtin functions */
    double sqrt(doublereal);

    /* Local variables */
    static doublereal f, g, df, dg, mx;


/* A function to evaluate the derivitive of the lifetime to the BGB */
/* (or to Helium ignition if no FGB exists) wrt mass. */
/* (JH 24/11/97) */

    mx = sqrt(*m);
/* Computing 4th power */
    d__1 = *m, d__1 *= d__1;
/* Computing 5th power */
    d__2 = *m, d__3 = d__2, d__2 *= d__2;
/* Computing 7th power */
    d__4 = *m, d__5 = d__4, d__4 *= d__4, d__5 *= d__4;
    f = mscff_2.a[16] + mscff_2.a[17] * (d__1 * d__1) + mscff_2.a[18] * (d__3 
	    * (d__2 * d__2)) * mx + d__5 * (d__4 * d__4);
/* Computing 3rd power */
    d__1 = *m;
/* Computing 4th power */
    d__2 = *m, d__2 *= d__2;
/* Computing 6th power */
    d__3 = *m, d__3 *= d__3;
    df = mscff_2.a[17] * 4. * (d__1 * (d__1 * d__1)) + mscff_2.a[18] * 5.5 * (
	    d__2 * d__2) * mx + d__3 * (d__3 * d__3) * 7.;
/* Computing 2nd power */
    d__1 = *m;
/* Computing 7th power */
    d__2 = *m, d__3 = d__2, d__2 *= d__2, d__3 *= d__2;
    g = mscff_2.a[19] * (d__1 * d__1) + mscff_2.a[20] * (d__3 * (d__2 * d__2))
	    ;
/* Computing 6th power */
    d__1 = *m, d__1 *= d__1;
    dg = mscff_2.a[19] * 2. * *m + mscff_2.a[20] * 7. * (d__1 * (d__1 * d__1))
	    ;
    ret_val = (df * g - f * dg) / (g * g);

    return ret_val;
} /* tbgbdf_ */

/* ** */
doublereal tbgdzf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3;

    /* Builtin functions */
    double sqrt(doublereal);

    /* Local variables */
    static doublereal f, g, df, dg, mx;


/* A function to evaluate the derivitive of the lifetime to the BGB */
/* (or to Helium ignition if no FGB exists) wrt Z. */
/* (JH 14/12/98) */

/* Computing 5th power */
    d__1 = *m, d__2 = d__1, d__1 *= d__1;
    mx = d__2 * (d__1 * d__1) * sqrt(*m);
/* Computing 4th power */
    d__1 = *m, d__1 *= d__1;
/* Computing 7th power */
    d__2 = *m, d__3 = d__2, d__2 *= d__2, d__3 *= d__2;
    f = mscff_2.a[16] + mscff_2.a[17] * (d__1 * d__1) + mscff_2.a[18] * mx + 
	    d__3 * (d__2 * d__2);
/* Computing 4th power */
    d__1 = *m, d__1 *= d__1;
    df = mscff_2.a[116] + mscff_2.a[117] * (d__1 * d__1) + mscff_2.a[118] * 
	    mx;
/* Computing 2nd power */
    d__1 = *m;
/* Computing 7th power */
    d__2 = *m, d__3 = d__2, d__2 *= d__2, d__3 *= d__2;
    g = mscff_2.a[19] * (d__1 * d__1) + mscff_2.a[20] * (d__3 * (d__2 * d__2))
	    ;
/* Computing 2nd power */
    d__1 = *m;
    dg = mscff_2.a[119] * (d__1 * d__1);
    ret_val = (df * g - f * dg) / (g * g);

    return ret_val;
} /* tbgdzf_ */

/* ** */
doublereal thookf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate the lifetime to the end of the MS */
/* hook ( for those models that have one ) as a fraction of */
/* the lifetime to the BGB */
/* Note that this function is only valid for M > Mhook. */
/* (JH 24/11/97) */

/* Computing MAX */
    d__1 = mscff_2.a[21] / pow_dd(m, &mscff_2.a[22]), d__2 = mscff_2.a[23] + 
	    mscff_2.a[24] / pow_dd(m, &mscff_2.a[25]);
    ret_val = 1. - max(d__1,d__2) * .01;
    ret_val = max(ret_val,.5);

    return ret_val;
} /* thookf_ */

/* ** */
doublereal ltmsf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3, d__4, d__5;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate the luminosity at the end of the MS */
/* (JH 24/11/97) */

/* Computing 3rd power */
    d__1 = *m;
/* Computing 4th power */
    d__2 = *m, d__2 *= d__2;
    d__3 = mscff_2.a[31] + 1.8;
/* Computing 5th power */
    d__4 = *m, d__5 = d__4, d__4 *= d__4;
    ret_val = (mscff_2.a[26] * (d__1 * (d__1 * d__1)) + mscff_2.a[27] * (d__2 
	    * d__2) + mscff_2.a[28] * pow_dd(m, &d__3)) / (mscff_2.a[29] + 
	    mscff_2.a[30] * (d__5 * (d__4 * d__4)) + pow_dd(m, &mscff_2.a[31])
	    );

    return ret_val;
} /* ltmsf_ */

/* ** */
doublereal lalphf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal mcut;


/* A function to evaluate the Luminosity alpha coefficent. */
/* (JH 24/11/97) */

    mcut = 2.;
    if (*m >= mcut) {
	ret_val = (mscff_2.a[32] + mscff_2.a[33] * pow_dd(m, &mscff_2.a[35])) 
		/ (pow_dd(m, &c_b93) + mscff_2.a[34] * pow_dd(m, &c_b94));
    } else {
	if (*m <= .5) {
	    ret_val = mscff_2.a[38];
	} else if (*m <= .7) {
	    ret_val = mscff_2.a[38] + (.3 - mscff_2.a[38]) / .2 * (*m - .5);
	} else if (*m <= mscff_2.a[36]) {
	    ret_val = (mscff_2.a[39] - .3) / (mscff_2.a[36] - .7) * (*m - .7) 
		    + .3;
	} else if (*m <= mscff_2.a[37]) {
	    ret_val = mscff_2.a[39] + (mscff_2.a[40] - mscff_2.a[39]) / (
		    mscff_2.a[37] - mscff_2.a[36]) * (*m - mscff_2.a[36]);
	} else {
	    ret_val = mscff_2.a[40] + (mscff_2.a[41] - mscff_2.a[40]) / (mcut 
		    - mscff_2.a[37]) * (*m - mscff_2.a[37]);
	}
    }

    return ret_val;
} /* lalphf_ */

/* ** */
doublereal lbetaf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a1;


/* A function to evaluate the Luminosity beta coefficent. */
/* (JH 24/11/97) */

    ret_val = mscff_2.a[42] - mscff_2.a[43] * pow_dd(m, &mscff_2.a[44]);
    ret_val = max(ret_val,0.);
    if (*m > mscff_2.a[45] && ret_val > 0.) {
	a1 = mscff_2.a[42] - mscff_2.a[43] * pow_dd(&mscff_2.a[45], &
		mscff_2.a[44]);
	ret_val = a1 - a1 * 10. * (*m - mscff_2.a[45]);
	ret_val = max(ret_val,0.);
    }

    return ret_val;
} /* lbetaf_ */

/* ** */
doublereal lnetaf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val;


/* A function to evaluate the Luminosity neta exponent. */
/* (JH 24/11/97) */

    if (*m <= 1.) {
	ret_val = 10.;
    } else if (*m >= 1.1) {
	ret_val = 20.;
    } else {
	ret_val = (*m - 1.) * 100. + 10.;
    }
    ret_val = min(ret_val,mscff_2.a[96]);

    return ret_val;
} /* lnetaf_ */

/* ** */
doublereal lhookf_(doublereal *m, doublereal *mhook)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a2;


/* A function to evalute the luminosity at the start of */
/* the MS hook ( for those stars that have one ). */
/* Note that this function is only valid for M > Mhook. */
/* (JH 24/11/97) */

    if (*m <= *mhook) {
	ret_val = 0.;
    } else if (*m >= mscff_2.a[50]) {
/* Computing MIN */
	d__1 = mscff_2.a[46] / pow_dd(m, &mscff_2.a[47]), d__2 = mscff_2.a[48]
		 / pow_dd(m, &mscff_2.a[49]);
	ret_val = min(d__1,d__2);
    } else {
/* Computing MIN */
	d__1 = mscff_2.a[46] / pow_dd(&mscff_2.a[50], &mscff_2.a[47]), d__2 = 
		mscff_2.a[48] / pow_dd(&mscff_2.a[50], &mscff_2.a[49]);
	a2 = min(d__1,d__2);
	d__1 = (*m - *mhook) / (mscff_2.a[50] - *mhook);
	ret_val = a2 * pow_dd(&d__1, &c_b93);
    }

    return ret_val;
} /* lhookf_ */

/* ** */
doublereal rtmsf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3, d__4;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal m2, rchk;
    extern doublereal rzamsf_(doublereal *);


/* A function to evaluate the radius at the end of the MS */
/* Note that a safety check is added to ensure Rtms > Rzams */
/* when extrapolating the function to low masses. */
/* (JH 24/11/97) */

    m2 = mscff_2.a[61] + .1;
    if (*m <= mscff_2.a[61]) {
	rchk = rzamsf_(m) * 1.5;
/* Computing MAX */
	d__1 = rchk, d__2 = (mscff_2.a[51] + mscff_2.a[52] * pow_dd(m, &
		mscff_2.a[54])) / (mscff_2.a[53] + pow_dd(m, &mscff_2.a[55]));
	ret_val = max(d__1,d__2);
    } else if (*m >= m2) {
/* Computing 3rd power */
	d__1 = *m;
	d__2 = mscff_2.a[60] + 1.5;
/* Computing 5th power */
	d__3 = *m, d__4 = d__3, d__3 *= d__3;
	ret_val = (mscff_2.a[56] * (d__1 * (d__1 * d__1)) + mscff_2.a[57] * 
		pow_dd(m, &mscff_2.a[60]) + mscff_2.a[58] * pow_dd(m, &d__2)) 
		/ (mscff_2.a[59] + d__4 * (d__3 * d__3));
    } else {
	ret_val = mscff_2.a[62] + (mscff_2.a[63] - mscff_2.a[62]) / .1 * (*m 
		- mscff_2.a[61]);
    }

    return ret_val;
} /* rtmsf_ */

/* ** */
doublereal ralphf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a5;


/* A function to evaluate the radius alpha coefficent. */
/* (JH 24/11/97) */

    if (*m <= .5) {
	ret_val = mscff_2.a[72];
    } else if (*m <= .65) {
	ret_val = mscff_2.a[72] + (mscff_2.a[73] - mscff_2.a[72]) / .15 * (*m 
		- .5);
    } else if (*m <= mscff_2.a[69]) {
	ret_val = mscff_2.a[73] + (mscff_2.a[74] - mscff_2.a[73]) / (
		mscff_2.a[69] - .65) * (*m - .65);
    } else if (*m <= mscff_2.a[70]) {
	ret_val = mscff_2.a[74] + (mscff_2.a[75] - mscff_2.a[74]) / (
		mscff_2.a[70] - mscff_2.a[69]) * (*m - mscff_2.a[69]);
    } else if (*m <= mscff_2.a[71]) {
	ret_val = mscff_2.a[64] * pow_dd(m, &mscff_2.a[66]) / (mscff_2.a[65] 
		+ pow_dd(m, &mscff_2.a[67]));
    } else {
	a5 = mscff_2.a[64] * pow_dd(&mscff_2.a[71], &mscff_2.a[66]) / (
		mscff_2.a[65] + pow_dd(&mscff_2.a[71], &mscff_2.a[67]));
	ret_val = a5 + mscff_2.a[68] * (*m - mscff_2.a[71]);
    }

    return ret_val;
} /* ralphf_ */

/* ** */
doublereal rbetaf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal b2, b3, m2, m3;


/* A function to evaluate the radius beta coefficent. */
/* (JH 24/11/97) */

    m2 = 2.;
    m3 = 16.;
    if (*m <= 1.) {
	ret_val = 1.06;
    } else if (*m <= mscff_2.a[81]) {
	ret_val = (mscff_2.a[80] - 1.06) / (mscff_2.a[81] - 1.) * (*m - 1.) + 
		1.06;
    } else if (*m <= m2) {
	b2 = mscff_2.a[76] * pow_dd(&m2, &c_b121) / (mscff_2.a[77] + pow_dd(&
		m2, &mscff_2.a[78]));
	ret_val = mscff_2.a[80] + (b2 - mscff_2.a[80]) / (m2 - mscff_2.a[81]) 
		* (*m - mscff_2.a[81]);
    } else if (*m <= m3) {
	ret_val = mscff_2.a[76] * pow_dd(m, &c_b121) / (mscff_2.a[77] + 
		pow_dd(m, &mscff_2.a[78]));
    } else {
	b3 = mscff_2.a[76] * pow_dd(&m3, &c_b121) / (mscff_2.a[77] + pow_dd(&
		m3, &mscff_2.a[78]));
	ret_val = b3 + mscff_2.a[79] * (*m - m3);
    }
    ret_val += -1.;

    return ret_val;
} /* rbetaf_ */

/* ** */
doublereal rgammf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal b1, m1;


/* A function to evaluate the radius gamma coefficent. */
/* (JH 24/11/97) */

    m1 = 1.;
    if (*m > mscff_2.a[87] + .1) {
	ret_val = 0.;
    } else {
/* Computing MAX */
	d__3 = m1 - mscff_2.a[84];
	d__1 = 0., d__2 = mscff_2.a[82] + mscff_2.a[83] * pow_dd(&d__3, &
		mscff_2.a[85]);
	b1 = max(d__1,d__2);
	if (*m <= m1) {
	    d__2 = (d__1 = *m - mscff_2.a[84], abs(d__1));
	    ret_val = mscff_2.a[82] + mscff_2.a[83] * pow_dd(&d__2, &
		    mscff_2.a[85]);
	} else if (*m <= mscff_2.a[87]) {
	    d__1 = (*m - m1) / (mscff_2.a[87] - m1);
	    ret_val = b1 + (mscff_2.a[88] - b1) * pow_dd(&d__1, &mscff_2.a[86]
		    );
	} else {
	    if (mscff_2.a[87] > m1) {
		b1 = mscff_2.a[88];
	    }
	    ret_val = b1 - b1 * 10. * (*m - mscff_2.a[87]);
	}
	ret_val = max(ret_val,0.);
    }

    return ret_val;
} /* rgammf_ */

/* ** */
doublereal rhookf_(doublereal *m, doublereal *mhook)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double sqrt(doublereal), pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal b2, m2;


/* A function to evalute the radius at the start of */
/* the MS hook ( for those stars that have one ). */
/* Note that this function is only valid for M > Mhook. */
/* (JH 24/11/97) */

    if (*m <= *mhook) {
	ret_val = 0.;
    } else if (*m <= mscff_2.a[93]) {
	ret_val = mscff_2.a[94] * sqrt((*m - *mhook) / (mscff_2.a[93] - *
		mhook));
    } else if (*m <= 2.) {
	m2 = 2.;
/* Computing 3rd power */
	d__1 = m2;
	b2 = (mscff_2.a[89] + mscff_2.a[90] * pow_dd(&m2, &c_b121)) / (
		mscff_2.a[91] * (d__1 * (d__1 * d__1)) + pow_dd(&m2, &
		mscff_2.a[92])) - 1.;
	d__1 = (*m - mscff_2.a[93]) / (m2 - mscff_2.a[93]);
	ret_val = mscff_2.a[94] + (b2 - mscff_2.a[94]) * pow_dd(&d__1, &
		mscff_2.a[95]);
    } else {
/* Computing 3rd power */
	d__1 = *m;
	ret_val = (mscff_2.a[89] + mscff_2.a[90] * pow_dd(m, &c_b121)) / (
		mscff_2.a[91] * (d__1 * (d__1 * d__1)) + pow_dd(m, &mscff_2.a[
		92])) - 1.;
    }

    return ret_val;
} /* rhookf_ */

/* ** */
doublereal lbgbf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate the luminosity at the end of the */
/* FGB ( for those models that have one ) */
/* Note that this function is only valid for LM & IM stars */
/* (JH 24/11/97) */

    ret_val = (gbcff_2.a[0] * pow_dd(m, &gbcff_2.a[4]) + gbcff_2.a[1] * 
	    pow_dd(m, &gbcff_2.a[7])) / (gbcff_2.a[2] + gbcff_2.a[3] * pow_dd(
	    m, &gbcff_2.a[6]) + pow_dd(m, &gbcff_2.a[5]));

    return ret_val;
} /* lbgbf_ */

/* ** */
doublereal lbgbdf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal f, g, df, dg;


/* A function to evaluate the derivitive of the Lbgb function. */
/* Note that this function is only valid for LM & IM stars */
/* (JH 24/11/97) */

    f = gbcff_2.a[0] * pow_dd(m, &gbcff_2.a[4]) + gbcff_2.a[1] * pow_dd(m, &
	    gbcff_2.a[7]);
    d__1 = gbcff_2.a[4] - 1.;
    d__2 = gbcff_2.a[7] - 1.;
    df = gbcff_2.a[4] * gbcff_2.a[0] * pow_dd(m, &d__1) + gbcff_2.a[7] * 
	    gbcff_2.a[1] * pow_dd(m, &d__2);
    g = gbcff_2.a[2] + gbcff_2.a[3] * pow_dd(m, &gbcff_2.a[6]) + pow_dd(m, &
	    gbcff_2.a[5]);
    d__1 = gbcff_2.a[6] - 1.;
    d__2 = gbcff_2.a[5] - 1.;
    dg = gbcff_2.a[6] * gbcff_2.a[3] * pow_dd(m, &d__1) + gbcff_2.a[5] * 
	    pow_dd(m, &d__2);

    ret_val = (df * g - f * dg) / (g * g);

    return ret_val;
} /* lbgbdf_ */

/* ** */
doublereal lbagbf_(doublereal *m, doublereal *mhefl)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double exp(doublereal), pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a4;


/* A function to evaluate the BAGB luminosity. (OP 21/04/98) */
/* Continuity between LM and IM functions is ensured by setting */
/* gbp(16) = lbagbf(mhefl,0.0) with gbp(16) = 1.0. */

    a4 = (gbcff_2.a[8] * pow_dd(mhefl, &gbcff_2.a[9]) - gbcff_2.a[15]) / (exp(
	    *mhefl * gbcff_2.a[10]) * gbcff_2.a[15]);

    if (*m < *mhefl) {
	ret_val = gbcff_2.a[8] * pow_dd(m, &gbcff_2.a[9]) / (a4 * exp(*m * 
		gbcff_2.a[10]) + 1.);
    } else {
	d__1 = gbcff_2.a[14] + 1.8;
	ret_val = (gbcff_2.a[11] + gbcff_2.a[12] * pow_dd(m, &d__1)) / (
		gbcff_2.a[13] + pow_dd(m, &gbcff_2.a[14]));
    }

    return ret_val;
} /* lbagbf_ */

/* ** */
doublereal rgbf_(doublereal *m, doublereal *lum)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a1;


/* A function to evaluate radius on the GB. */
/* (JH 24/11/97) */

/* Computing MIN */
    d__1 = gbcff_2.a[19] / pow_dd(m, &gbcff_2.a[20]), d__2 = gbcff_2.a[21] / 
	    pow_dd(m, &gbcff_2.a[22]);
    a1 = min(d__1,d__2);
    ret_val = a1 * (pow_dd(lum, &gbcff_2.a[17]) + gbcff_2.a[16] * pow_dd(lum, 
	    &gbcff_2.a[18]));

    return ret_val;
} /* rgbf_ */

/* ** */
doublereal rgbdf_(doublereal *m, doublereal *lum)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a1;


/* A function to evaluate radius derivitive on the GB (as f(L)). */
/* (JH 24/11/97) */

/* Computing MIN */
    d__1 = gbcff_2.a[19] / pow_dd(m, &gbcff_2.a[20]), d__2 = gbcff_2.a[21] / 
	    pow_dd(m, &gbcff_2.a[22]);
    a1 = min(d__1,d__2);
    d__1 = gbcff_2.a[17] - 1.;
    d__2 = gbcff_2.a[18] - 1.;
    ret_val = a1 * (gbcff_2.a[17] * pow_dd(lum, &d__1) + gbcff_2.a[16] * 
	    gbcff_2.a[18] * pow_dd(lum, &d__2));

    return ret_val;
} /* rgbdf_ */

/* ** */
doublereal ragbf_(doublereal *m, doublereal *lum, doublereal *mhelf)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a1, a4, m1, xx;


/* A function to evaluate radius on the AGB. */
/* (JH 24/11/97) */

    m1 = *mhelf - .2;
    if (*m >= *mhelf) {
	xx = gbcff_2.a[23];
    } else if (*m >= m1) {
	xx = (gbcff_2.a[23] - 1.) * 5. * (*m - m1) + 1.;
    } else {
	xx = 1.;
    }
    a4 = xx * gbcff_2.a[18];
    if (*m <= m1) {
	a1 = gbcff_2.a[28] + gbcff_2.a[29] * *m;
    } else if (*m >= *mhelf) {
/* Computing MIN */
	d__1 = gbcff_2.a[24] / pow_dd(m, &gbcff_2.a[25]), d__2 = gbcff_2.a[26]
		 / pow_dd(m, &gbcff_2.a[27]);
	a1 = min(d__1,d__2);
    } else {
	a1 = gbcff_2.a[30] + (gbcff_2.a[31] - gbcff_2.a[30]) * 5. * (*m - m1);
    }

    ret_val = a1 * (pow_dd(lum, &gbcff_2.a[17]) + gbcff_2.a[16] * pow_dd(lum, 
	    &a4));

    return ret_val;
} /* ragbf_ */

/* ** */
doublereal ragbdf_(doublereal *m, doublereal *lum, doublereal *mhelf)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a1, a4, m1, xx;


/* A function to evaluate radius derivitive on the AGB (as f(L)). */
/* (JH 24/11/97) */

    m1 = *mhelf - .2;
    if (*m >= *mhelf) {
	xx = gbcff_2.a[23];
    } else if (*m >= m1) {
	xx = (gbcff_2.a[23] - 1.) * 5. * (*m - m1) + 1.;
    } else {
	xx = 1.;
    }
    a4 = xx * gbcff_2.a[18];
    if (*m <= m1) {
	a1 = gbcff_2.a[28] + gbcff_2.a[29] * *m;
    } else if (*m >= *mhelf) {
/* Computing MIN */
	d__1 = gbcff_2.a[24] / pow_dd(m, &gbcff_2.a[25]), d__2 = gbcff_2.a[26]
		 / pow_dd(m, &gbcff_2.a[27]);
	a1 = min(d__1,d__2);
    } else {
	a1 = gbcff_2.a[30] + (gbcff_2.a[31] - gbcff_2.a[30]) * 5. * (*m - m1);
    }

    d__1 = gbcff_2.a[17] - 1.;
    d__2 = a4 - 1.;
    ret_val = a1 * (gbcff_2.a[17] * pow_dd(lum, &d__1) + gbcff_2.a[16] * a4 * 
	    pow_dd(lum, &d__2));

    return ret_val;
} /* ragbdf_ */

/* ** */
doublereal mctmsf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal m525;


/* A function to evaluate core mass at the end of the MS as a */
/* fraction of the BGB value, i.e. this must be multiplied by */
/* the BGB value (see below) to give the actual core mass (JH 5/9/99) */

    m525 = pow_dd(m, &c_b136);
    ret_val = (m525 + 1.586) / (m525 * 1.02 + 2.434);

    return ret_val;
} /* mctmsf_ */

/* ** */
doublereal mcheif_(doublereal *m, doublereal *mhefl, doublereal *mchefl)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a3, mcbagb;
    extern doublereal mcagbf_(doublereal *);


/* A function to evaluate core mass at BGB or He ignition */
/* (depending on mchefl) for IM & HM stars  (OP 25/11/97) */

    mcbagb = mcagbf_(m);
/* Computing 4th power */
    d__1 = *mchefl, d__1 *= d__1;
    a3 = d__1 * d__1 - gbcff_2.a[32] * pow_dd(mhefl, &gbcff_2.a[33]);
/* Computing MIN */
    d__3 = a3 + gbcff_2.a[32] * pow_dd(m, &gbcff_2.a[33]);
    d__1 = mcbagb * .95, d__2 = pow_dd(&d__3, &c_b14);
    ret_val = min(d__1,d__2);

    return ret_val;
} /* mcheif_ */

/* ** */
doublereal mheif_(doublereal *mc, doublereal *mhefl, doublereal *mchefl)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a3, m1, m2;
    extern doublereal mbagbf_(doublereal *);


/* A function to evaluate mass at BGB or He ignition */
/* (depending on mchefl) for IM & HM stars by inverting */
/* mcheif */

    d__1 = *mc / .95;
    m1 = mbagbf_(&d__1);
/* Computing 4th power */
    d__1 = *mchefl, d__1 *= d__1;
    a3 = d__1 * d__1 - gbcff_2.a[32] * pow_dd(mhefl, &gbcff_2.a[33]);
/* Computing 4th power */
    d__2 = *mc, d__2 *= d__2;
    d__1 = (d__2 * d__2 - a3) / gbcff_2.a[32];
    d__3 = 1. / gbcff_2.a[33];
    m2 = pow_dd(&d__1, &d__3);
    ret_val = max(m1,m2);

    return ret_val;
} /* mheif_ */

/* ** */
doublereal mcagbf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate core mass at the BAGB  (OP 25/11/97) */

    d__1 = gbcff_2.a[36] + gbcff_2.a[34] * pow_dd(m, &gbcff_2.a[35]);
    ret_val = pow_dd(&d__1, &c_b14);

    return ret_val;
} /* mcagbf_ */

/* ** */
doublereal mbagbf_(doublereal *mc)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal mc4;


/* A function to evaluate mass at the BAGB by inverting mcagbf. */

/* Computing 4th power */
    d__1 = *mc, d__1 *= d__1;
    mc4 = d__1 * d__1;
    if (mc4 > gbcff_2.a[36]) {
	d__1 = (mc4 - gbcff_2.a[36]) / gbcff_2.a[34];
	d__2 = 1. / gbcff_2.a[35];
	ret_val = pow_dd(&d__1, &d__2);
    } else {
	ret_val = 0.;
    }

    return ret_val;
} /* mbagbf_ */

/* ** */
doublereal mcgbtf_(doublereal *t, doublereal *a, doublereal *gb, doublereal *
	tinf1, doublereal *tinf2, doublereal *tx)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate Mc given t for GB, AGB and NHe stars */

    /* Parameter adjustments */
    --gb;

    /* Function Body */
    if (*t <= *tx) {
	d__1 = (gb[5] - 1.) * *a * gb[4] * (*tinf1 - *t);
	d__2 = 1. / (1. - gb[5]);
	ret_val = pow_dd(&d__1, &d__2);
    } else {
	d__1 = (gb[6] - 1.) * *a * gb[3] * (*tinf2 - *t);
	d__2 = 1. / (1. - gb[6]);
	ret_val = pow_dd(&d__1, &d__2);
    }

    return ret_val;
} /* mcgbtf_ */

/* ** */
doublereal lgbtf_(doublereal *t, doublereal *a, doublereal *gb, doublereal *
	tinf1, doublereal *tinf2, doublereal *tx)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate L given t for GB, AGB and NHe stars */

    /* Parameter adjustments */
    --gb;

    /* Function Body */
    if (*t <= *tx) {
	d__1 = (gb[5] - 1.) * *a * gb[4] * (*tinf1 - *t);
	d__2 = gb[5] / (1. - gb[5]);
	ret_val = gb[4] * pow_dd(&d__1, &d__2);
    } else {
	d__1 = (gb[6] - 1.) * *a * gb[3] * (*tinf2 - *t);
	d__2 = gb[6] / (1. - gb[6]);
	ret_val = gb[3] * pow_dd(&d__1, &d__2);
    }

    return ret_val;
} /* lgbtf_ */

/* ** */
doublereal mcgbf_(doublereal *lum, doublereal *gb, doublereal *lx)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate Mc given L for GB, AGB and NHe stars */

    /* Parameter adjustments */
    --gb;

    /* Function Body */
    if (*lum <= *lx) {
	d__1 = *lum / gb[4];
	d__2 = 1. / gb[5];
	ret_val = pow_dd(&d__1, &d__2);
    } else {
	d__1 = *lum / gb[3];
	d__2 = 1. / gb[6];
	ret_val = pow_dd(&d__1, &d__2);
    }

    return ret_val;
} /* mcgbf_ */

/* ** */
doublereal lmcgbf_(doublereal *mc, doublereal *gb)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate L given Mc for GB, AGB and NHe stars */

    /* Parameter adjustments */
    --gb;

    /* Function Body */
    if (*mc <= gb[7]) {
	ret_val = gb[4] * pow_dd(mc, &gb[5]);
    } else {
	ret_val = gb[3] * pow_dd(mc, &gb[6]);
    }

    return ret_val;
} /* lmcgbf_ */

/* ** */
doublereal lheif_(doublereal *m, doublereal *mhefl)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double exp(doublereal), pow_dd(doublereal *, doublereal *);


/* A function to evaluate He-ignition luminosity  (OP 24/11/97) */
/* Continuity between the LM and IM functions is ensured with a first */
/* call setting lhefl = lHeIf(mhefl,0.0) */

    if (*m < *mhefl) {
	ret_val = gbcff_2.a[37] * pow_dd(m, &gbcff_2.a[38]) / (gbcff_2.a[40] *
		 exp(*m * gbcff_2.a[39]) + 1.);
    } else {
/* Computing 2nd power */
	d__1 = *m;
	ret_val = (gbcff_2.a[41] + gbcff_2.a[42] * pow_dd(m, &c_b148)) / (
		gbcff_2.a[43] + d__1 * d__1);
    }

    return ret_val;
} /* lheif_ */

/* ** */
doublereal lhef_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate the ratio LHe,min/LHeI  (OP 20/11/97) */
/* Note that this function is everywhere <= 1, and is only valid */
/* for IM stars */

    d__1 = gbcff_2.a[47] + .1;
    ret_val = (gbcff_2.a[44] + gbcff_2.a[45] * pow_dd(m, &d__1)) / (gbcff_2.a[
	    46] + pow_dd(m, &gbcff_2.a[47]));

    return ret_val;
} /* lhef_ */

/* ** */
doublereal rminf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal mx;


/* A function to evaluate the minimum radius during He-burning */
/* for IM & HM stars  (OP 20/11/97) */

    mx = pow_dd(m, &gbcff_2.a[52]);
    d__1 = gbcff_2.a[49] * *m;
    ret_val = (gbcff_2.a[48] * *m + pow_dd(&d__1, &gbcff_2.a[51]) * mx) / (
	    gbcff_2.a[50] + mx);

    return ret_val;
} /* rminf_ */

/* ** */
doublereal thef_(doublereal *m, doublereal *mc, doublereal *mhefl)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double exp(doublereal), pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal mm;
    extern doublereal themsf_(doublereal *);


/* A function to evaluate the He-burning lifetime.  (OP 26/11/97) */
/* For IM & HM stars, tHef is relative to tBGB. */
/* Continuity between LM and IM stars is ensured by setting */
/* thefl = tHef(mhefl,0.0,,0.0), and the call to themsf ensures */
/* continuity between HB and NHe stars as Menv -> 0. */

    if (*m <= *mhefl) {
/* Computing MAX */
	d__1 = (*mhefl - *m) / (*mhefl - *mc);
	mm = max(d__1,1e-12);
	ret_val = (gbcff_2.a[53] + (themsf_(mc) - gbcff_2.a[53]) * pow_dd(&mm,
		 &gbcff_2.a[54])) * (gbcff_2.a[56] * exp(*m * gbcff_2.a[55]) 
		+ 1.);
    } else {
/* Computing 5th power */
	d__1 = *m, d__2 = d__1, d__1 *= d__1;
	mm = d__2 * (d__1 * d__1);
	ret_val = (gbcff_2.a[57] * pow_dd(m, &gbcff_2.a[60]) + gbcff_2.a[58] *
		 mm) / (gbcff_2.a[59] + mm);
    }

    return ret_val;
} /* thef_ */

/* ** */
doublereal tblf_(doublereal *m, doublereal *mhefl, doublereal *mfgb)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double d_lg10(doublereal *), pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal m1, m2, r1, mr;
    extern doublereal ragbf_(doublereal *, doublereal *, doublereal *), 
	    lheif_(doublereal *, doublereal *), rminf_(doublereal *);


/* A function to evaluate the blue-loop fraction of the He-burning */
/* lifetime for IM & HM stars  (OP 28/01/98) */

    mr = *mhefl / *mfgb;
    if (*m <= *mfgb) {
	m1 = *m / *mfgb;
	m2 = d_lg10(&m1) / d_lg10(&mr);
	m2 = max(m2,1e-12);
	ret_val = gbcff_2.a[63] * pow_dd(&m1, &gbcff_2.a[62]) + gbcff_2.a[64] 
		* pow_dd(&m2, &gbcff_2.a[61]);
    } else {
	d__1 = lheif_(m, mhefl);
	r1 = 1. - rminf_(m) / ragbf_(m, &d__1, mhefl);
	r1 = max(r1,1e-12);
	ret_val = gbcff_2.a[65] * pow_dd(m, &gbcff_2.a[66]) * pow_dd(&r1, &
		gbcff_2.a[67]);
    }
/* Computing MIN */
    d__1 = 1., d__2 = max(0.,ret_val);
    ret_val = min(d__1,d__2);
    if (ret_val < 1e-10) {
	ret_val = 0.;
    }

    return ret_val;
} /* tblf_ */

/* ** */
doublereal lzahbf_(doublereal *m, doublereal *mc, doublereal *mhefl)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double exp(doublereal), pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal a4, a5, mm;
    extern doublereal lzhef_(doublereal *);


/* A function to evaluate the ZAHB luminosity for LM stars. (OP 28/01/98) */
/* Continuity with LHe,min for IM stars is ensured by setting */
/* lx = lHeif(mhefl,z,0.0,1.0)*lHef(mhefl,z,mfgb), and the call to lzhef */
/* ensures continuity between the ZAHB and the NHe-ZAMS as Menv -> 0. */

    a5 = lzhef_(mc);
    a4 = (gbcff_2.a[68] + a5 - gbcff_2.a[73]) / ((gbcff_2.a[73] - a5) * exp(
	    gbcff_2.a[70] * *mhefl));
/* Computing MAX */
    d__1 = (*m - *mc) / (*mhefl - *mc);
    mm = max(d__1,1e-12);
    ret_val = a5 + (gbcff_2.a[71] + 1.) * gbcff_2.a[68] * pow_dd(&mm, &
	    gbcff_2.a[69]) / ((gbcff_2.a[71] * pow_dd(&mm, &gbcff_2.a[72]) + 
	    1.) * (a4 * exp(*m * gbcff_2.a[70]) + 1.));

    return ret_val;
} /* lzahbf_ */

/* ** */
doublereal rzahbf_(doublereal *m, doublereal *mc, doublereal *mhefl)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal f, mm, rx, ry;
    extern doublereal rgbf_(doublereal *, doublereal *), rzhef_(doublereal *),
	     lzahbf_(doublereal *, doublereal *, doublereal *);


/* A function to evaluate the ZAHB radius for LM stars. (OP 28/01/98) */
/* Continuity with R(LHe,min) for IM stars is ensured by setting */
/* lx = lHeif(mhefl,z,0.0,1.0)*lHef(mhefl,z,mfgb), and the call to rzhef */
/* ensures continuity between the ZAHB and the NHe-ZAMS as Menv -> 0. */

    rx = rzhef_(mc);
    d__1 = lzahbf_(m, mc, mhefl);
    ry = rgbf_(m, &d__1);
/* Computing MAX */
    d__1 = (*m - *mc) / (*mhefl - *mc);
    mm = max(d__1,1e-12);
    f = (gbcff_2.a[75] + 1.) * pow_dd(&mm, &gbcff_2.a[74]) / (gbcff_2.a[75] * 
	    pow_dd(&mm, &gbcff_2.a[76]) + 1.);
    ret_val = (1. - f) * rx + f * ry;

    return ret_val;
} /* rzahbf_ */

/* ** */
doublereal lzhef_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double sqrt(doublereal), pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal m15;


/* A function to evaluate Naked Helium star 'ZAMS' luminosity */

    m15 = *m * sqrt(*m);
/* Computing 6th power */
    d__1 = *m, d__1 *= d__1;
    ret_val = pow_dd(m, &c_b156) * 15262. / (d__1 * (d__1 * d__1) * (m15 * (
	    m15 + 29.54) + 31.18) + .0469);

    return ret_val;
} /* lzhef_ */

/* ** */
doublereal rzhef_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate Helium star 'ZAMS' radius */

/* Computing 3rd power */
    d__1 = *m;
    ret_val = pow_dd(m, &c_b158) * .2391 / ((*m + .162) * (d__1 * (d__1 * 
	    d__1)) + .0065);

    return ret_val;
} /* rzhef_ */

/* ** */
doublereal themsf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate Helium star main sequence lifetime */

/* Computing 4th power */
    d__1 = *m, d__1 *= d__1;
/* Computing 6th power */
    d__2 = *m, d__2 *= d__2;
    ret_val = (d__1 * d__1 * 18.81 + .4129 + d__2 * (d__2 * d__2) * 1.853) / 
	    pow_dd(m, &c_b160);

    return ret_val;
} /* themsf_ */

/* ** */
doublereal rhehgf_(doublereal *m, doublereal *lum, doublereal *rx, doublereal 
	*lx)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *), exp(doublereal);

    /* Local variables */
    static doublereal cm;


/* A function to evaluate Helium star radius on the Hertzsprung gap */
/* from its mass and luminosity. */

/* Computing 5th power */
    d__1 = *m, d__2 = d__1, d__1 *= d__1;
    cm = pow_dd(m, &c_b162) * .002 / (d__2 * (d__1 * d__1) + 2.);
    d__1 = *lum / *lx;
    ret_val = *rx * pow_dd(&d__1, &c_b163) + (exp(cm * *lum) - exp(cm * *lx)) 
	    * .02;

    return ret_val;
} /* rhehgf_ */

/* ** */
doublereal rhegbf_(doublereal *lum)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


/* A function to evaluate Helium star radius on the giant branch. */

    ret_val = pow_dd(lum, &c_b165) * .08;

    return ret_val;
} /* rhegbf_ */

/* ** */
doublereal lpertf_(doublereal *m, doublereal *mew)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);

    /* Local variables */
    static doublereal b, c__;


/* A function to obtain the exponent that perturbs luminosity. */

/* Computing MAX */
    d__1 = 1., d__2 = 2.5 / *m;
    b = max(d__1,d__2) * .002;
    c__ = 3.;
    d__1 = *mew / b;
    d__2 = *mew / b;
    ret_val = (pow_dd(&b, &c__) + 1.) * pow_dd(&d__1, &c__) / (pow_dd(&d__2, &
	    c__) + 1.);

    return ret_val;
} /* lpertf_ */

/* ** */
doublereal rpertf_(doublereal *m, doublereal *mew, doublereal *r__, 
	doublereal *rc)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2;

    /* Builtin functions */
    double log(doublereal), d_lg10(doublereal *), pow_dd(doublereal *, 
	    doublereal *);

    /* Local variables */
    static doublereal a, b, c__, q, fac, facmax;


/* A function to obtain the exponent that perturbs radius. */

    if (*mew <= 0.) {
	ret_val = 0.;
    } else {
	a = .1;
/* Computing MAX */
	d__1 = 1., d__2 = 2.5 / *m;
	b = max(d__1,d__2) * .006;
	c__ = 3.;
	q = log(*r__ / *rc);
	fac = a / q;
	facmax = -14. / d_lg10(mew);
	fac = min(fac,facmax);
	d__1 = *mew / b;
	d__2 = *mew / b;
	ret_val = (pow_dd(&b, &c__) + 1.) * pow_dd(&d__1, &c__) * pow_dd(mew, 
		&fac) / (pow_dd(&d__2, &c__) + 1.);
    }

    return ret_val;
} /* rpertf_ */

/* ** */
doublereal vrotf_(doublereal *m)
{
    /* System generated locals */
    doublereal ret_val;

    /* Builtin functions */
    double pow_dd(doublereal *, doublereal *);


    ret_val = pow_dd(m, &c_b169) * 330. / (pow_dd(m, &c_b170) + 15.);

    return ret_val;
} /* vrotf_ */

/* ** */
doublereal celamf_(integer *kw, doublereal *m, doublereal *lum, doublereal *
	rad, doublereal *rzams, doublereal *menv, doublereal *fac)
{
    /* System generated locals */
    doublereal ret_val, d__1, d__2, d__3, d__4;

    /* Builtin functions */
    double d_lg10(doublereal *), pow_dd(doublereal *, doublereal *), atan(
	    doublereal), sqrt(doublereal);

    /* Local variables */
    static doublereal m1, aa, bb, cc, dd, lam1, lam2, logl, logm;


/* A function to estimate lambda for common-envelope. */

    if (*fac >= 0.) {

/* No fits yet for naked He stars... */

	if (*kw > 6) {
	    ret_val = .5;
	    goto L90;
	}

	if (*menv > 0.) {
/* Formulae for giant-like stars; also used for HG and CHeB stars close */
/* to the Hayashi track. */
	    logl = d_lg10(lum);
	    logm = d_lg10(m);
	    if (*kw <= 5) {
		m1 = *m;
		if (*kw > 3) {
		    m1 = 100.;
		}
		lam1 = 3. / (1. / pow_dd(&m1, &c_b68) + 2.4) - logl * .15;
		lam1 = min(lam1,.8);
	    } else {
		lam1 = -3.5 - logm * .75 + logl;
	    }
	    if (*kw > 3) {
/* Computing MIN */
		d__1 = .9, d__2 = logm * .75 + .58;
		lam2 = min(d__1,d__2) - logl * .08;
		if (*kw < 6) {
		    lam1 = min(lam2,lam1);
		} else {
		    lam1 = max(lam2,lam1);
		    lam1 = min(lam1,1.);
		}
	    }
	    lam1 *= 2.;
	    if (*fac > 0.) {
/* Use a fraction FAC of the ionization energy in the energy balance. */
		if (*kw <= 3) {
/* Computing MIN */
/* Computing 2nd power */
		    d__2 = logm - .25;
		    d__1 = d__2 * d__2 * 1.2 - .7;
		    aa = min(d__1,-.5);
		} else {
/* Computing MAX */
		    d__1 = -.2 - logm;
		    aa = max(d__1,-.5);
		}
/* Computing MAX */
		d__1 = 3. - logm * 5.;
		bb = max(d__1,1.5);
/* Computing MAX */
		d__1 = logm * 1.6 + 3.7, d__2 = logm * 2.1 + 3.3;
		cc = max(d__1,d__2);
		lam2 = aa + atan(bb * (cc - logl));
		if (*kw <= 3) {
/* Computing MAX */
/* Computing MIN */
		    d__3 = .15, d__4 = .15 - logm * .25;
		    d__1 = 0., d__2 = min(d__3,d__4);
		    dd = max(d__1,d__2);
		    lam2 += dd * (logl - 2.);
		}
		lam2 = max(lam2,.01);
/* Computing MAX */
		d__1 = 1. / lam2;
		lam2 = max(d__1,lam1);
		if (*fac >= 1.) {
		    lam1 = lam2;
		} else {
		    lam1 += *fac * (lam2 - lam1);
		}
	    }
	}

	if (*menv < 1.) {
/* Formula for HG stars; also reasonable for CHeB stars in blue loop. */
	    d__1 = *rzams / *rad;
	    lam2 = pow_dd(&d__1, &c_b93) * .42;
/* Alternatively: */
/*           lam2 = 0.3d0*(rtms/rad)**0.4d0 */
	    lam2 *= 2.;
	}

	if (*menv <= 0.) {
	    ret_val = lam2;
	} else if (*menv >= 1.) {
	    ret_val = lam1;
	} else {
/* Interpolate between HG and GB values depending on conv. envelope mass. */
	    ret_val = lam2 + sqrt(*menv) * (lam1 - lam2);
	}

L90:

	;
    } else {
	ret_val = *fac * -1.;
    }

    return ret_val;
} /* celamf_ */

/* ** */
/* ** */
/* Main program */ int MAIN__(void)
{
    /* Initialized data */

    static logical first_row__ = TRUE_;
    static integer transition_flag__ = 0;
    static integer kw_saved__ = 0;

    /* Format strings */
    static char fmt_99[] = "(8f10.4,1p,e12.4,0p,f12.4,1p,e12.4)";

    /* Builtin functions */
    integer s_rsle(cilist *), do_lio(integer *, integer *, char *, ftnlen), 
	    e_rsle(void), s_wsfe(cilist *), do_fio(integer *, char *, ftnlen),
	     e_wsfe(void);
    /* Subroutine */ int s_stop(char *, ftnlen);

    /* Local variables */
    static integer j, k;
    static doublereal r__, z__, mc, rc;
    static integer kw;
    static doublereal mt, dtp, lum, tms, mass, menv, renv, epoch, ospin, 
	    zpars[20], tphys;
    extern /* Subroutine */ int evolv1_(integer *, doublereal *, doublereal *,
	     doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *, doublereal *, doublereal *, 
	    doublereal *, doublereal *);
    static doublereal tphysf;
    extern /* Subroutine */ int zcnsts_(doublereal *, doublereal *);
    static integer kw_orig__, prev_kw__;

    /* Fortran I/O blocks */
    static cilist io___282 = { 0, 5, 0, 0, 0 };
    static cilist io___286 = { 0, 5, 0, 0, 0 };
    static cilist io___287 = { 0, 5, 0, 0, 0 };
    static cilist io___288 = { 0, 5, 0, 0, 0 };
    static cilist io___294 = { 0, 5, 0, 0, 0 };
    static cilist io___307 = { 0, 6, 0, fmt_99, 0 };


/* -------------------------------------------------------------c */

/*     Evolves a single star. */
/*     Mass loss is an option. */
/*     The timestep is not constant but determined by certain criteria. */

/*     Written by Jarrod Hurley 26/08/97 at the Institute of */
/*     Astronomy, Cambridge. */

/* -------------------------------------------------------------c */

/*     STELLAR TYPES - KW */

/*        0 - deeply or fully convective low mass MS star */
/*        1 - Main Sequence star */
/*        2 - Hertzsprung Gap */
/*        3 - First Giant Branch */
/*        4 - Core Helium Burning */
/*        5 - First Asymptotic Giant Branch */
/*        6 - Second Asymptotic Giant Branch */
/*        7 - Main Sequence Naked Helium star */
/*        8 - Hertzsprung Gap Naked Helium star */
/*        9 - Giant Branch Naked Helium star */
/*       10 - Helium White Dwarf */
/*       11 - Carbon/Oxygen White Dwarf */
/*       12 - Oxygen/Neon White Dwarf */
/*       13 - Neutron Star */
/*       14 - Black Hole */
/*       15 - Massless Supernova */

/* -------------------------------------------------------------c */


/* const_bse.h */





/* *********************************************************************** */
/* Input: */

/* mass is in solar units. */
/* z is metallicity in the range 0.0001 -> 0.03 where 0.02 is Population */
/* tphysf is the maximum evolution time in Myr.` */

/* neta is the Reimers mass-loss coefficent (neta*4x10^-13; 0.5 normally) */
/* bwind is the binary enhanced mass loss parameter (inactive for single) */
/* hewind is a helium star mass loss factor (1.0 normally). */
/* sigma is the dispersion in the Maxwellian for the SN kick speed (190 k */

/* ifflag > 0 uses WD IFMR of HPE, 1995, MNRAS, 272, 800 (0). */
/* wdflag > 0 uses modified-Mestel cooling for WDs (0). */
/* bhflag > 0 allows velocity kick at BH formation (0). */
/* nsflag > 0 takes NS/BH mass from Belczynski et al. 2002, ApJ, 572, 407 */
/* mxns is the maximum NS mass (1.8, nsflag=0; 3.0, nsflag=1). */
/* idum is the random number seed used in the kick routine. */

/* Next come the parameters that determine the timesteps chosen in each */
/* evolution phase: */
/*                 pts1 - MS                  (0.05) */
/*                 pts2 - GB, CHeB, AGB, HeGB (0.01) */
/*                 pts3 - HG, HeMS            (0.02) */
/* as decimal fractions of the time taken in that phase. */

/* If you enter a negative mass then parameters for an evolved star are */
/* required in the order of: */
/* initial mass, current mass, type, current time & epoch, */
/* otherwise the star will start on the ZAMS. */

    s_rsle(&io___282);
    do_lio(&c__5, &c__1, (char *)&mass, (ftnlen)sizeof(doublereal));
    do_lio(&c__5, &c__1, (char *)&z__, (ftnlen)sizeof(doublereal));
    do_lio(&c__5, &c__1, (char *)&tphysf, (ftnlen)sizeof(doublereal));
    e_rsle();
    s_rsle(&io___286);
    do_lio(&c__5, &c__1, (char *)&value1_1.neta, (ftnlen)sizeof(doublereal));
    do_lio(&c__5, &c__1, (char *)&value1_1.bwind, (ftnlen)sizeof(doublereal));
    do_lio(&c__5, &c__1, (char *)&value1_1.hewind, (ftnlen)sizeof(doublereal))
	    ;
    do_lio(&c__5, &c__1, (char *)&value4_1.sigma, (ftnlen)sizeof(doublereal));
    e_rsle();
    s_rsle(&io___287);
    do_lio(&c__3, &c__1, (char *)&flags_1.ifflag, (ftnlen)sizeof(integer));
    do_lio(&c__3, &c__1, (char *)&flags_1.wdflag, (ftnlen)sizeof(integer));
    do_lio(&c__3, &c__1, (char *)&value4_1.bhflag, (ftnlen)sizeof(integer));
    do_lio(&c__3, &c__1, (char *)&flags_1.nsflag, (ftnlen)sizeof(integer));
    do_lio(&c__5, &c__1, (char *)&value1_1.mxns, (ftnlen)sizeof(doublereal));
    e_rsle();
    s_rsle(&io___288);
    do_lio(&c__5, &c__1, (char *)&points_1.pts1, (ftnlen)sizeof(doublereal));
    do_lio(&c__5, &c__1, (char *)&points_1.pts2, (ftnlen)sizeof(doublereal));
    do_lio(&c__5, &c__1, (char *)&points_1.pts3, (ftnlen)sizeof(doublereal));
    e_rsle();

/* *********************************************************************** */

/* Set parameters which depend on the metallicity */

    zcnsts_(&z__, zpars);
    if (value3_1.idum > 0) {
	value3_1.idum = -value3_1.idum;
    }

    if (mass > 0.f) {

/* Initialize the star to begin on the ZAMS. */

	mt = mass;
	kw = 1;
	tphys = 0.;
	epoch = 0.;
    } else {

/* Obtain parameters of evolved star (from stdin). */

	s_rsle(&io___294);
	do_lio(&c__5, &c__1, (char *)&mass, (ftnlen)sizeof(doublereal));
	do_lio(&c__5, &c__1, (char *)&mt, (ftnlen)sizeof(doublereal));
	do_lio(&c__3, &c__1, (char *)&kw, (ftnlen)sizeof(integer));
	do_lio(&c__5, &c__1, (char *)&tphys, (ftnlen)sizeof(doublereal));
	do_lio(&c__5, &c__1, (char *)&epoch, (ftnlen)sizeof(doublereal));
	e_rsle();
    }

/* Set the initial spin of the star. */

    ospin = 0.;

/* Set the data-save parameter. */

    dtp = 0.;

    evolv1_(&kw, &mass, &mt, &r__, &lum, &mc, &rc, &menv, &renv, &ospin, &
	    epoch, &tms, &tphys, &tphysf, &dtp, &z__, zpars);

/* *********************************************************************** */
/* Output: */

    j = 0;
    if (single_1.scm[0] < 0.f) {
	goto L50;
    }

/* The scm array stores the stellar parameters at the specified output */
/* times. The parameters are (in order of storage): */

/*    Time, stellar type, initial mass, current mass, log10(L), log10(r), */
/*    log10(Teff), core mass, epoch and spin. */

L30:
    ++j;
    if (single_1.scm[j - 1] < 0.f) {
	single_1.scm[j - 2] = single_1.scm[j - 1];
	--j;
    }

/*     --- Hurley 2100 细分状态机 --- */
    kw_orig__ = (integer) single_1.scm[j + 49999];
    if (first_row__) {
	kw_saved__ = kw_orig__;
	first_row__ = FALSE_;
    }

    if (transition_flag__ == 1) {
	single_1.scm[j + 49999] = 92.f;
	transition_flag__ = 2;
    } else if (transition_flag__ == 2) {
	if (kw_orig__ == 10) {
	    single_1.scm[j + 49999] = 101.f;
	}
	if (kw_orig__ == 11) {
	    single_1.scm[j + 49999] = 102.f;
	}
	if (kw_orig__ == 12) {
	    single_1.scm[j + 49999] = 103.f;
	}
	if (kw_orig__ == 13) {
	    single_1.scm[j + 49999] = 104.f;
	}
	if (kw_orig__ == 14) {
	    single_1.scm[j + 49999] = 105.f;
	}
	transition_flag__ = 0;
    } else if (kw_orig__ >= 10 && kw_saved__ < 10) {
	if ((kw_saved__ == 5 || kw_saved__ == 6) && (kw_orig__ == 10 || 
		kw_orig__ == 11 || kw_orig__ == 12)) {
	    single_1.scm[j + 49999] = 91.f;
	    transition_flag__ = 1;
	} else {
	    single_1.scm[j + 49999] = 93.f;
	    transition_flag__ = 2;
	}
    } else {
	if (kw_orig__ == 1) {
	    if (single_1.scm[j + 99999] > 1.02) {
		if (single_1.scm[j - 1] > single_1.scm[j + 349999] * .95 && 
			single_1.scm[j - 1] <= single_1.scm[j + 349999] * 
			1.05) {
		    single_1.scm[j + 49999] = 12.f;
		} else {
		    single_1.scm[j + 49999] = 11.f;
		}
	    } else {
		single_1.scm[j + 49999] = 11.f;
	    }
	} else if (kw_orig__ == 2) {
	    if (single_1.scm[j + 99999] <= .72) {
		single_1.scm[j + 49999] = 21.f;
	    } else {
		single_1.scm[j + 49999] = 22.f;
	    }
	} else if (kw_orig__ == 3) {
	    single_1.scm[j + 49999] = 3.f;
	} else if (kw_orig__ == 4) {

	    if (j > 1) {
		prev_kw__ = (integer) single_1.scm[j + 49998];
	    } else {
		prev_kw__ = 41;
	    }
	    if (single_1.scm[j + 99999] <= 1.995) {
/* ========================================== */
/* 1. 小质量星 (LM, M < M_HeF) */
/* 发生氦闪，核心简并。直接从 3 -> 41( */
/* ========================================== */
		if (prev_kw__ == 44) {
		    single_1.scm[j + 49999] = 44.f;
		} else {
/* 核心质量超过 0.48 */
		    if (single_1.scm[j + 349999] > .48) {
			single_1.scm[j + 49999] = 44.f;
		    } else {
			single_1.scm[j + 49999] = 41.f;
		    }
		}
	    } else if (single_1.scm[j + 99999] <= 13.048) {
/* ========================================== */
/* 2. 中质量星 (IM, M_HeF < M < M_FGB) */
/* 核心非简并。在 GB */
/* ========================================== */
		if (prev_kw__ == 43) {
/* 已经在 43，温度跌破 3.50 变成红超巨星( */
		    if (single_1.scm[j + 299999] < 3.5) {
			single_1.scm[j + 49999] = 44.f;
		    } else {
			single_1.scm[j + 49999] = 43.f;
		    }
		} else if (prev_kw__ == 44) {

		    single_1.scm[j + 49999] = 44.f;
		} else {
/* 刚进入 CHeB */
		    if (single_1.scm[j + 299999] > 3.65) {
			single_1.scm[j + 49999] = 43.f;
		    } else {
			single_1.scm[j + 49999] = 44.f;
		    }
		}
	    } else {
/* ========================================== */
/* 3. 大质量星 (HM, M > M_FGB) */
/* 在 HG 阶段直接点氦，直接进入 44( */
/* ========================================== */
		single_1.scm[j + 49999] = 44.f;
	    }
	} else if (kw_orig__ == 5) {
	    single_1.scm[j + 49999] = 51.f;
	} else if (kw_orig__ == 6) {
	    single_1.scm[j + 49999] = 52.f;
	} else if (kw_orig__ == 7) {
	    single_1.scm[j + 49999] = 61.f;
	} else if (kw_orig__ == 8) {
	    single_1.scm[j + 49999] = 62.f;
	} else if (kw_orig__ == 9) {
	    single_1.scm[j + 49999] = 63.f;
	} else if (kw_orig__ == 10) {
	    single_1.scm[j + 49999] = 101.f;
	} else if (kw_orig__ == 11) {
	    single_1.scm[j + 49999] = 102.f;
	} else if (kw_orig__ == 12) {
	    single_1.scm[j + 49999] = 103.f;
	} else if (kw_orig__ == 13) {
	    single_1.scm[j + 49999] = 104.f;
	} else if (kw_orig__ == 14) {
	    single_1.scm[j + 49999] = 105.f;
	}
    }
    kw_saved__ = kw_orig__;

    s_wsfe(&io___307);
    for (k = 1; k <= 8; ++k) {
	do_fio(&c__1, (char *)&single_1.scm[j + k * 50000 - 50001], (ftnlen)
		sizeof(real));
    }
    do_fio(&c__1, (char *)&single_1.scm[j + 449999], (ftnlen)sizeof(real));
    do_fio(&c__1, (char *)&single_1.scm[j + 549999], (ftnlen)sizeof(real));
    do_fio(&c__1, (char *)&single_1.scm[j + 599999], (ftnlen)sizeof(real));
    e_wsfe();
    if (single_1.scm[j - 1] >= 0.f) {
	goto L30;
    }

L50:

/* *********************************************************************** */

    s_stop("", (ftnlen)0);
    return 0;
} /* MAIN__ */

/* Main program alias */ int sse_ () { MAIN__ (); return 0; }
