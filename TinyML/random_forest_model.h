#ifndef RANDOM_FOREST_MODEL_H
#define RANDOM_FOREST_MODEL_H

#include <string.h>
void add_vectors(double *v1, double *v2, int size, double *result) {
    for(int i = 0; i < size; ++i)
        result[i] = v1[i] + v2[i];
}
void mul_vector_number(double *v1, double num, int size, double *result) {
    for(int i = 0; i < size; ++i)
        result[i] = v1[i] * num;
}
void random_forest_score(double * input, double * output) {
    double var0[2];
    double var1[2];
    double var2[2];
    double var3[2];
    double var4[2];
    double var5[2];
    double var6[2];
    double var7[2];
    double var8[2];
    double var9[2];
    double var10[2];
    double var11[2];
    double var12[2];
    double var13[2];
    double var14[2];
    double var15[2];
    double var16[2];
    double var17[2];
    double var18[2];
    double var19[2];
    double var20[2];
    double var21[2];
    double var22[2];
    double var23[2];
    double var24[2];
    double var25[2];
    double var26[2];
    double var27[2];
    double var28[2];
    double var29[2];
    double var30[2];
    if (input[16] <= -0.3679358959197998) {
        if (input[18] <= 1.8824670314788818) {
            if (input[7] <= 0.41358599066734314) {
                if (input[7] <= -1.071593165397644) {
                    if (input[9] <= -1.5475390553474426) {
                        if (input[22] <= 1.815283179283142) {
                            if (input[7] <= -2.360695242881775) {
                                if (input[5] <= 0.85420723259449) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -3.266021728515625) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.7358546976605128, 0.2641453023394873}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[26] <= 1.5386142134666443) {
                            if (input[21] <= -1.8123378157615662) {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[15] <= 1.214712917804718) {
                                    memcpy(var30, (double[]){0.009841216809153506, 0.9901587831908465}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.09347258485639684, 0.9065274151436031}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[5] <= -0.41350358724594116) {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[12] <= 1.4456744492053986) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.6030997304582211, 0.396900269541779}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[20] <= 0.5027206987142563) {
                        if (input[18] <= -1.684231162071228) {
                            if (input[17] <= 1.593819260597229) {
                                if (input[13] <= 0.1078437864780426) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= -3.0075063705444336) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.9129277847586665, 0.08707221524133345}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[13] <= -2.2122968435287476) {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[17] <= 1.5342061519622803) {
                                    memcpy(var30, (double[]){0.07134004002995656, 0.9286599599700435}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[4] <= 2.111916661262512) {
                            if (input[19] <= -0.7285009026527405) {
                                if (input[9] <= 0.5708020702004433) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[8] <= -0.5158283114433289) {
                                    memcpy(var30, (double[]){0.4769094138543517, 0.5230905861456483}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[16] <= -0.5916283130645752) {
                    if (input[2] <= -1.0054726898670197) {
                        if (input[13] <= 0.918866366147995) {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[2] <= -1.1818034648895264) {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[26] <= 0.8381326794624329) {
                            if (input[23] <= -0.3303862512111664) {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[4] <= 3.7845393419265747) {
                                    memcpy(var30, (double[]){0.6458208057727, 0.3541791942273}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[26] <= 4.58718866109848) {
                                if (input[3] <= 0.103809216292575) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[14] <= 0.41619767248630524) {
                        if (input[9] <= -0.1798987314105034) {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[13] <= 0.005182704593607923) {
                                if (input[3] <= 0.19525178521871567) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.37803590285110883, 0.6219640971488911}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[25] <= 0.8742670714855194) {
                            if (input[22] <= 4.222005367279053) {
                                if (input[27] <= 1.1615115404129028) {
                                    memcpy(var30, (double[]){0.31311953352769684, 0.6868804664723032}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= -1.0551653802394867) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[23] <= 2.2361291646957397) {
                if (input[27] <= -0.037596594309434295) {
                    if (input[2] <= -2.3707603216171265) {
                        if (input[18] <= 2.945603370666504) {
                            memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[7] <= -2.28977370262146) {
                        memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[12] <= 0.4677300900220871) {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[17] <= 2.428402543067932) {
                                if (input[25] <= -1.039918303489685) {
                                    memcpy(var30, (double[]){0.16847058823529412, 0.8315294117647059}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[13] <= 1.3911073803901672) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[21] <= -2.3355082273483276) {
                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[26] <= 2.4660122394561768) {
                        if (input[22] <= 2.3708584308624268) {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[22] <= 2.4420385360717773) {
                                if (input[22] <= 2.4189281463623047) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[7] <= -0.512565016746521) {
            if (input[7] <= -0.9047190546989441) {
                if (input[20] <= 1.599709928035736) {
                    if (input[17] <= 2.6801023483276367) {
                        if (input[25] <= -0.4208812862634659) {
                            if (input[12] <= -2.2996444702148438) {
                                if (input[26] <= -0.10406428202986717) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.204550176605028, 0.7954498233949719}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= 1.820206344127655) {
                                    memcpy(var30, (double[]){0.03596846769484401, 0.9640315323051559}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.22173589891816006, 0.77826410108184}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= -0.16259772330522537) {
                                memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[4] <= -0.25869739055633545) {
                        if (input[3] <= -3.3096110820770264) {
                            memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[22] <= -0.3825205862522125) {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[3] <= 2.327169895172119) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.02949415060141704, 0.970505849398583}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= 2.4630273580551147) {
                            if (input[15] <= -0.055468800477683544) {
                                if (input[7] <= -1.2718420028686523) {
                                    memcpy(var30, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.508183032732131, 0.49181696726786905}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= -0.2584053073078394) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[9] <= -0.9797362983226776) {
                                memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[25] <= -0.49551695585250854) {
                    if (input[12] <= -1.8418832421302795) {
                        if (input[10] <= 1.005821317434311) {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[5] <= -0.32700732350349426) {
                            if (input[6] <= 3.5621286630630493) {
                                if (input[19] <= -0.1165044829249382) {
                                    memcpy(var30, (double[]){0.4663042247140104, 0.5336957752859895}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.15137657781814767, 0.8486234221818524}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -0.4112924039363861) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.0077321814254859575, 0.992267818574514}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[20] <= 2.182725191116333) {
                                if (input[5] <= 0.13926156982779503) {
                                    memcpy(var30, (double[]){0.06951026856240126, 0.9304897314375988}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.2984754645069081, 0.7015245354930919}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.3751252293586731) {
                                    memcpy(var30, (double[]){0.1596219011949349, 0.840378098805065}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[19] <= 0.013791528530418873) {
                        if (input[16] <= 0.04159330576658249) {
                            if (input[3] <= 0.020204581320285797) {
                                if (input[26] <= 0.8307332098484039) {
                                    memcpy(var30, (double[]){0.13190862196020633, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= -1.5177541971206665) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[4] <= 3.4905521869659424) {
                                if (input[16] <= 0.8096039593219757) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.6658050687176901, 0.33419493128231}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[15] <= 0.6723881363868713) {
                            if (input[20] <= 2.626123547554016) {
                                if (input[3] <= 0.07245747745037079) {
                                    memcpy(var30, (double[]){0.6030997304582211, 0.39690026954177887}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.10465388213283444, 0.8953461178671656}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.4523141533136368) {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[8] <= 0.19284441322088242) {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[6] <= 3.5534329414367676) {
                if (input[3] <= -2.5258177518844604) {
                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    if (input[3] <= 2.8314104080200195) {
                        if (input[2] <= 0.2997151166200638) {
                            if (input[25] <= 0.13669104874134064) {
                                if (input[3] <= 0.05416896380484104) {
                                    memcpy(var30, (double[]){0.7509756732145186, 0.24902432678548136}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.18015760846288925, 0.8198423915371107}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[8] <= -1.9421119689941406) {
                                    memcpy(var30, (double[]){0.37803590285110883, 0.6219640971488912}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.963089291149667, 0.03691070885033303}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -0.24556653946638107) {
                                if (input[16] <= 0.4906988590955734) {
                                    memcpy(var30, (double[]){0.6138484038529428, 0.3861515961470573}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.9823050501206702, 0.017694949879329826}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= 4.056157946586609) {
                                    memcpy(var30, (double[]){0.998662555178114, 0.0013374448218859177}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[27] <= 1.8819603323936462) {
                            if (input[10] <= 3.347613215446472) {
                                if (input[14] <= -0.6830865144729614) {
                                    memcpy(var30, (double[]){0.05729833546734956, 0.9427016645326505}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.0026822105010788793, 0.9973177894989211}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[18] <= 1.0357600450515747) {
                    if (input[2] <= 0.9982343912124634) {
                        if (input[24] <= 2.9390968084335327) {
                            memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[5] <= -0.5297329127788544) {
                                if (input[18] <= -0.15606404840946198) {
                                    memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= 0.9168615937232971) {
                                    memcpy(var30, (double[]){0.005596373299984365, 0.9944036267000156}, 2 * sizeof(double));
                                } else {
                                    memcpy(var30, (double[]){0.09198355601233299, 0.9080164439876669}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[2] <= 0.6138219982385635) {
                        memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var30, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    double var31[2];
    if (input[25] <= -0.2935616225004196) {
        if (input[27] <= 1.4862406253814697) {
            if (input[10] <= -1.6377702951431274) {
                if (input[7] <= -1.1425145864486694) {
                    if (input[17] <= 1.9713689088821411) {
                        if (input[26] <= -1.4902283549308777) {
                            memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[5] <= -0.5527085065841675) {
                                memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= 0.12476100400090218) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.1284247343168468, 0.8715752656831532}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[13] <= 1.5040345788002014) {
                        if (input[1] <= -0.4287734776735306) {
                            if (input[6] <= -0.596439003944397) {
                                if (input[21] <= -3.614739626646042) {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[13] <= -0.5081227272748947) {
                                    memcpy(var31, (double[]){0.8454473891367096, 0.15455261086329047}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[12] <= -1.176048755645752) {
                                memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[19] <= -2.124905586242676) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.6163223525032572, 0.38367764749674294}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[16] <= 0.4121197313070297) {
                    if (input[7] <= -1.230123519897461) {
                        if (input[9] <= -2.694063901901245) {
                            if (input[4] <= 2.0233553051948547) {
                                if (input[17] <= 2.7132208347320557) {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= 2.5787264108657837) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[17] <= 1.4944640398025513) {
                                if (input[13] <= 4.198887944221497) {
                                    memcpy(var31, (double[]){0.014278110221243211, 0.9857218897787567}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -2.01356303691864) {
                                    memcpy(var31, (double[]){0.08724396065836011, 0.91275603934164}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.603099730458221, 0.39690026954177904}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[20] <= 0.24650084972381592) {
                            if (input[15] <= -1.844468891620636) {
                                if (input[3] <= 0.03849309589713812) {
                                    memcpy(var31, (double[]){0.8771765196538421, 0.12282348034615785}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.17835791151853334, 0.8216420884814667}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= 1.8918847441673279) {
                                    memcpy(var31, (double[]){0.09001114928667284, 0.9099888507133272}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.8645354185832567, 0.1354645814167434}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= 0.3429340720176697) {
                                if (input[17] <= 0.6929990351200104) {
                                    memcpy(var31, (double[]){0.18562046318700315, 0.8143795368129968}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.8523809523809525, 0.1476190476190476}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= 2.054342746734619) {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[3] <= -2.9764989614486694) {
                        if (input[21] <= 3.4256614446640015) {
                            if (input[20] <= 1.552148163318634) {
                                memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[13] <= -0.7699084877967834) {
                                    memcpy(var31, (double[]){0.10838631547078414, 0.8916136845292159}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[21] <= -0.86855748295784) {
                            if (input[13] <= 1.1241885423660278) {
                                if (input[0] <= -1.691723346710205) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.9604936615467168, 0.03950633845328327}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= -0.3188444087281823) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -0.6794390678405762) {
                                if (input[26] <= 1.834592342376709) {
                                    memcpy(var31, (double[]){0.11612020790183264, 0.8838797920981674}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= -0.29263491928577423) {
                                    memcpy(var31, (double[]){0.1614066726780883, 0.8385933273219117}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.7885719879911239, 0.211428012008876}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[3] <= 1.6309000849723816) {
                if (input[18] <= 0.7389008104801178) {
                    if (input[7] <= -0.8588286936283112) {
                        if (input[10] <= 3.302999258041382) {
                            if (input[1] <= 1.697625458240509) {
                                if (input[8] <= 0.740629255771637) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[23] <= -0.28142252564430237) {
                            if (input[13] <= 1.796618640422821) {
                                if (input[6] <= -0.7723604142665863) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.9454225352112676, 0.05457746478873239}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[5] <= -0.09184562787413597) {
                                if (input[14] <= -0.21523387730121613) {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.10628051194088932, 0.8937194880591107}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= 3.5085612535476685) {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[6] <= 2.107934355735779) {
                        if (input[1] <= -1.3455651998519897) {
                            memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[14] <= 2.536790609359741) {
                                if (input[2] <= -2.719452977180481) {
                                    memcpy(var31, (double[]){0.31311953352769684, 0.6868804664723033}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[21] <= -2.4406607151031494) {
                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[27] <= 3.2631136178970337) {
                        if (input[15] <= -1.0469324886798859) {
                            memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[0] <= 0.7531550228595734) {
                                memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[7] <= -0.8963753283023834) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[3] <= 0.17696326971054077) {
            if (input[6] <= 3.574837803840637) {
                if (input[22] <= 3.4478052854537964) {
                    if (input[3] <= -2.4317625761032104) {
                        memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[1] <= -1.4205120205879211) {
                            if (input[16] <= 0.09550891723483801) {
                                if (input[15] <= 2.176793694496155) {
                                    memcpy(var31, (double[]){0.12300996449433055, 0.8769900355056695}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.42411939799785614) {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= 4.176996946334839) {
                                if (input[16] <= -0.6226011216640472) {
                                    memcpy(var31, (double[]){0.6345830009749179, 0.36541699902508207}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.9955096268568534, 0.004490373143146623}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[4] <= 3.9365545511245728) {
                        memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[12] <= -1.321700096130371) {
                            memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[8] <= -0.8350502550601959) {
                    memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[6] <= 4.122668981552124) {
                        if (input[12] <= -0.47900329157710075) {
                            memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[2] <= 0.48795246332883835) {
                                memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[6] <= 3.763468384742737) {
                if (input[22] <= 3.0308927297592163) {
                    if (input[3] <= 3.0012322664260864) {
                        if (input[25] <= 0.41767239570617676) {
                            if (input[3] <= 0.5832295417785645) {
                                if (input[16] <= 0.17064663022756577) {
                                    memcpy(var31, (double[]){0.14281387360100467, 0.8571861263989954}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.9257063572149344, 0.07429364278506559}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[1] <= -1.1817278265953064) {
                                if (input[20] <= -0.0680205374956131) {
                                    memcpy(var31, (double[]){0.77752596789424, 0.2224740321057601}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -0.7061072587966919) {
                                    memcpy(var31, (double[]){0.6930236021145112, 0.3069763978854888}, 2 * sizeof(double));
                                } else {
                                    memcpy(var31, (double[]){0.9940095399855579, 0.0059904600144421345}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[4] <= 3.635263204574585) {
                        memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[18] <= -2.120014727115631) {
                            memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[1] <= 1.7743152976036072) {
                    if (input[7] <= -0.4207843095064163) {
                        memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[16] <= -0.12244780361652374) {
                        memcpy(var31, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var31, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var30, var31, 2, var29);
    double var32[2];
    if (input[2] <= -0.48725302517414093) {
        if (input[7] <= -0.9798123836517334) {
            if (input[21] <= -1.8016003370285034) {
                if (input[27] <= 2.1933348178863525) {
                    if (input[5] <= 2.3381587266921997) {
                        memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[11] <= -0.21457362174987793) {
                        memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[17] <= 0.8056015372276306) {
                    if (input[16] <= -1.6349526643753052) {
                        memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[4] <= 0.6584148183465004) {
                            if (input[19] <= -0.19810400903224945) {
                                if (input[16] <= -0.7763179540634155) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.01225230158458537, 0.9877476984154147}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[19] <= 0.059855774976313114) {
                                memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[3] <= 1.515943706035614) {
                        if (input[20] <= 0.2495693564414978) {
                            if (input[18] <= 2.6794536113739014) {
                                if (input[14] <= -1.9620532393455505) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.11039508627959375, 0.8896049137204062}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= 3.8591171503067017) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.19118095819346964, 0.8088190418065303}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -2.1562745571136475) {
                                if (input[9] <= 1.878386378288269) {
                                    memcpy(var32, (double[]){0.532632414203531, 0.4673675857964689}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= 3.698564887046814) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[16] <= -1.4846773147583008) {
                            if (input[6] <= 1.8035836219787598) {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[3] <= 1.5329258441925049) {
                                    memcpy(var32, (double[]){0.07061143984220909, 0.9293885601577909}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= 1.8248205780982971) {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[21] <= 0.9405089914798737) {
                if (input[24] <= 0.2796458750963211) {
                    if (input[18] <= 1.886854112148285) {
                        if (input[18] <= -1.2177380919456482) {
                            if (input[19] <= 0.23095154762268066) {
                                if (input[4] <= 2.3041040003299713) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= -0.19320843368768692) {
                                    memcpy(var32, (double[]){0.7019607843137255, 0.29803921568627445}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.2147713638181576, 0.7852286361818425}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= 0.41358599066734314) {
                                if (input[12] <= -2.986286163330078) {
                                    memcpy(var32, (double[]){0.7848008768724882, 0.21519912312751188}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.04546169196347581, 0.9545383080365243}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= 3.531465172767639) {
                                    memcpy(var32, (double[]){0.7452284401189511, 0.254771559881049}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.05471914405808178, 0.9452808559419182}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[18] <= 0.16711771488189697) {
                        if (input[21] <= -0.019932757131755352) {
                            if (input[6] <= 0.1453740131109953) {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[0] <= -1.134551763534546) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[5] <= -0.24997160583734512) {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[9] <= 3.3770581483840942) {
                            memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[3] <= 2.7478057742118835) {
                    if (input[3] <= 0.41732658445835114) {
                        if (input[12] <= 3.7969024181365967) {
                            memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[11] <= 0.8036120422184467) {
                        memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[25] <= -0.4603942930698395) {
            if (input[27] <= 1.5726945400238037) {
                if (input[21] <= -1.9086041450500488) {
                    if (input[3] <= -2.643386721611023) {
                        if (input[11] <= -2.1214389204978943) {
                            memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[2] <= 0.7527320981025696) {
                                if (input[3] <= -2.810595989227295) {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.28836085380588, 0.71163914619412}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.2336892932653427) {
                                    memcpy(var32, (double[]){0.07061143984220909, 0.9293885601577909}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[25] <= -1.0662603378295898) {
                            if (input[3] <= 2.3350077867507935) {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[2] <= 0.9335986971855164) {
                                    memcpy(var32, (double[]){0.01985799866873752, 0.9801420013312625}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= -0.25035397708415985) {
                                if (input[19] <= 2.0814181566238403) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= -1.8774605989456177) {
                                    memcpy(var32, (double[]){0.8587191172943152, 0.14128088270568478}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[25] <= -1.3472416400909424) {
                        if (input[16] <= -0.7040480971336365) {
                            memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[15] <= -2.26086688041687) {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[12] <= -5.056615352630615) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.015944090960521254, 0.9840559090394787}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[12] <= -1.8002685904502869) {
                            if (input[6] <= -0.4144974946975708) {
                                if (input[26] <= -0.3951094299554825) {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.04476451128721237) {
                                    memcpy(var32, (double[]){0.3471875865890829, 0.6528124134109171}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[15] <= 1.2197499871253967) {
                                if (input[10] <= 1.883227825164795) {
                                    memcpy(var32, (double[]){0.09951355107713636, 0.9004864489228637}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.40750741211351127, 0.5924925878864887}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[8] <= 0.8300114274024963) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.4495648618655453, 0.5504351381344548}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[8] <= -0.7111921310424805) {
                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[7] <= -0.8838598132133484) {
                        if (input[27] <= 1.6127585172653198) {
                            memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[15] <= -0.012653685873374343) {
                                if (input[26] <= -1.0265294015407562) {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[9] <= -0.08435499668121338) {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[19] <= 2.9316325187683105) {
                            if (input[20] <= 0.056253764778375626) {
                                if (input[9] <= 0.3687953054904938) {
                                    memcpy(var32, (double[]){0.2929943256219991, 0.7070056743780009}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.9011579124014096, 0.09884208759859034}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= -1.0490282773971558) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= -0.29075050354003906) {
                                memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[19] <= 2.5315316915512085) {
                if (input[24] <= 3.03470242023468) {
                    if (input[16] <= 0.10009748116135597) {
                        if (input[4] <= 3.84799325466156) {
                            if (input[25] <= 0.23327838629484177) {
                                if (input[1] <= -1.4797723293304443) {
                                    memcpy(var32, (double[]){0.02845843518352908, 0.9715415648164709}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.5288299835465026, 0.4711700164534975}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= -0.9730554521083832) {
                                    memcpy(var32, (double[]){0.650249746760278, 0.34975025323972203}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.9714413362933311, 0.028558663706669003}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= -0.07332668453454971) {
                                if (input[18] <= 0.7228148579597473) {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.041608554160855425, 0.9583914458391446}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -0.26985496655106544) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= -2.514060854911804) {
                            memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[1] <= 2.243168830871582) {
                                if (input[3] <= 0.24750467389822006) {
                                    memcpy(var32, (double[]){0.9883021191237517, 0.011697880876248309}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.9588466823485572, 0.041153317651442735}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[25] <= 1.15963876247406) {
                        if (input[13] <= -1.7657210230827332) {
                            if (input[21] <= 0.15630867704749107) {
                                if (input[24] <= 4.123394250869751) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.029494150601417038, 0.970505849398583}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[13] <= -2.376554489135742) {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= 3.185536503791809) {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[5] <= -0.5175693929195404) {
                                    memcpy(var32, (double[]){0.3780359028511088, 0.6219640971488912}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.009311600485521059, 0.990688399514479}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[14] <= 0.675550788640976) {
                            memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[16] <= 0.4970081299543381) {
                    if (input[20] <= 4.316867828369141) {
                        if (input[6] <= -0.11884253099560738) {
                            if (input[25] <= 0.5888954102993011) {
                                if (input[21] <= -2.0056108832359314) {
                                    memcpy(var32, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.0023872396041716686, 0.9976127603958284}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -0.35575413703918457) {
                                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= -0.10479557514190674) {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[6] <= -0.08405959233641624) {
                            memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var32, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var32, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var29, var32, 2, var28);
    double var33[2];
    if (input[22] <= 2.270096778869629) {
        if (input[25] <= -0.319903627038002) {
            if (input[18] <= 2.198336958885193) {
                if (input[3] <= -2.9987064599990845) {
                    if (input[18] <= 0.9611796736717224) {
                        if (input[19] <= -2.702682852745056) {
                            if (input[19] <= -4.526827096939087) {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[25] <= -0.7764982879161835) {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[1] <= -0.725074976682663) {
                            memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[16] <= 0.1769559010863304) {
                        if (input[22] <= 0.029769835062325) {
                            if (input[25] <= -1.329680323600769) {
                                if (input[20] <= 4.559279561042786) {
                                    memcpy(var33, (double[]){0.022205982194614046, 0.977794017805386}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -1.9667271375656128) {
                                    memcpy(var33, (double[]){0.5776263893868769, 0.422373610613123}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.13918737879540166, 0.8608126212045983}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -1.0382183194160461) {
                                if (input[2] <= -1.690951406955719) {
                                    memcpy(var33, (double[]){0.07229110294414604, 0.927708897055854}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.7322727272727273, 0.2677272727272727}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= 1.8768842220306396) {
                                    memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= -0.5441266596317291) {
                            if (input[3] <= -2.706090211868286) {
                                if (input[7] <= -1.2801856994628906) {
                                    memcpy(var33, (double[]){0.041608554160855425, 0.9583914458391446}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.6256752462662855, 0.37432475373371465}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -1.4675716161727905) {
                                    memcpy(var33, (double[]){0.15422171165996557, 0.8457782883400344}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.9023314429741651, 0.09766855702583489}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -0.6877827644348145) {
                                if (input[3] <= 2.4159997701644897) {
                                    memcpy(var33, (double[]){0.15962190119493477, 0.8403780988050652}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.0018164843417020147, 0.9981835156582979}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 4.06313681602478) {
                                    memcpy(var33, (double[]){0.616409881257193, 0.383590118742807}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[16] <= -2.833714723587036) {
                    if (input[14] <= 0.3314417600631714) {
                        if (input[8] <= 0.25285813957452774) {
                            if (input[17] <= 1.4216035604476929) {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[7] <= -1.0882804989814758) {
                                    memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[1] <= 0.6466266326606274) {
                            memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[8] <= -0.5222127437591553) {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[24] <= 3.03470242023468) {
                if (input[7] <= 0.33849266171455383) {
                    if (input[19] <= 0.19936463981866837) {
                        if (input[19] <= -2.509213089942932) {
                            if (input[12] <= -1.0616084337234497) {
                                if (input[10] <= 1.5166940912604332) {
                                    memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[8] <= -0.2910960614681244) {
                                    memcpy(var33, (double[]){0.0446662507797879, 0.9553337492202122}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -0.20829889178276062) {
                                if (input[17] <= 0.7923541963100433) {
                                    memcpy(var33, (double[]){0.6343958992431223, 0.36560410075687766}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -1.4571139216423035) {
                                    memcpy(var33, (double[]){0.30506030414263235, 0.6949396958573676}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.9984665311972383, 0.0015334688027617688}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= 2.9411414861679077) {
                            if (input[19] <= 0.4310019910335541) {
                                if (input[17] <= 1.5673245191574097) {
                                    memcpy(var33, (double[]){0.155081808885354, 0.844918191114646}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.660440447365387, 0.33955955263461307}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= 3.006457567214966) {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[19] <= 2.9039939641952515) {
                        if (input[1] <= 3.1216156482696533) {
                            if (input[5] <= 4.036999225616455) {
                                if (input[1] <= -1.394367754459381) {
                                    memcpy(var33, (double[]){0.34423076923076934, 0.6557692307692308}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.9846087513228902, 0.01539124867710987}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[27] <= 1.1530770063400269) {
                            memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[16] <= -0.2067626379430294) {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[13] <= -1.7657210230827332) {
                    if (input[0] <= -1.5162495374679565) {
                        if (input[25] <= 0.7557280659675598) {
                            memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[2] <= 0.13755887001752853) {
                            if (input[6] <= 3.526676893234253) {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[13] <= -2.3560222387313843) {
                                    memcpy(var33, (double[]){0.024699875810680283, 0.9753001241893198}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[6] <= 3.589553713798523) {
                        memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[5] <= -0.5297329127788544) {
                            if (input[1] <= 0.5716798007488251) {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[15] <= -0.9394749402999878) {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (input[25] <= 0.9971964061260223) {
            if (input[4] <= 1.9850091338157654) {
                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[24] <= 2.173578977584839) {
                    if (input[12] <= -2.2788370847702026) {
                        memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[16] <= 0.4752124547958374) {
                            if (input[23] <= -0.5180805325508118) {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= -0.5537726879119873) {
                                    memcpy(var33, (double[]){0.02949415060141706, 0.970505849398583}, 2 * sizeof(double));
                                } else {
                                    memcpy(var33, (double[]){0.08507505940995753, 0.9149249405900425}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[4] <= 3.716520667076111) {
                                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[3] <= 0.37552428245544434) {
                        memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[18] <= -3.558977723121643) {
                            memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var33, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[3] <= 0.2540362924337387) {
                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                memcpy(var33, (double[]){1.0, 0.0}, 2 * sizeof(double));
            }
        }
    }
    add_vectors(var28, var33, 2, var27);
    double var34[2];
    if (input[7] <= -0.48753392696380615) {
        if (input[5] <= 2.365188717842102) {
            if (input[18] <= 1.8824670314788818) {
                if (input[7] <= -1.0966242551803589) {
                    if (input[23] <= 0.18645309563726187) {
                        if (input[26] <= 2.110838532447815) {
                            if (input[21] <= 3.467129945755005) {
                                if (input[17] <= 1.0308066010475159) {
                                    memcpy(var34, (double[]){0.019345046972549466, 0.9806549530274505}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.12722870084811105, 0.8727712991518889}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 1.9419092535972595) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= -1.9758560508489609) {
                                memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[15] <= 0.3970281779766083) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[6] <= 1.8216440081596375) {
                            if (input[13] <= 2.1148680448532104) {
                                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[7] <= -2.2856019735336304) {
                                    memcpy(var34, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -1.675642967224121) {
                                if (input[6] <= 1.8577647805213928) {
                                    memcpy(var34, (double[]){0.3780359028511088, 0.6219640971488912}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= 1.4336456060409546) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[25] <= -0.49551695585250854) {
                        if (input[23] <= 0.08308522403240204) {
                            if (input[21] <= -2.5380377769470215) {
                                if (input[15] <= 0.02428484335541725) {
                                    memcpy(var34, (double[]){0.9463130070185033, 0.05368699298149668}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.2984754645069081, 0.7015245354930919}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= 0.9611796736717224) {
                                    memcpy(var34, (double[]){0.10503295171523125, 0.8949670482847687}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.4288403399691975, 0.5711596600308025}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[5] <= 2.174626588821411) {
                                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[3] <= 0.8862962946295738) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[19] <= 0.05459129065275192) {
                            if (input[1] <= -0.43923118710517883) {
                                if (input[15] <= -2.0602235198020935) {
                                    memcpy(var34, (double[]){0.20207721833370967, 0.7979227816662904}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.8710250358872048, 0.12897496411279516}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= 3.533919930458069) {
                                    memcpy(var34, (double[]){0.5716499083032948, 0.42835009169670524}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -1.2248939275741577) {
                                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[23] <= 0.0708442903123796) {
                                    memcpy(var34, (double[]){0.13716165964255939, 0.8628383403574406}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[16] <= -2.833714723587036) {
                    if (input[17] <= 1.9978636503219604) {
                        if (input[25] <= -1.1672379672527313) {
                            memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[19] <= -0.4415864497423172) {
                            if (input[18] <= 4.5512754917144775) {
                                if (input[15] <= -0.38959458470344543) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[25] <= -2.3218955993652344) {
                                if (input[7] <= -1.7557767629623413) {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[26] <= 0.7296073734760284) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[6] <= 2.139372706413269) {
                        if (input[16] <= -2.8222432136535645) {
                            memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[11] <= -1.2215949892997742) {
                            memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[3] <= 0.22529719024896622) {
                if (input[25] <= -1.2945576310157776) {
                    if (input[27] <= 1.7737173438072205) {
                        if (input[16] <= 0.6679320931434631) {
                            if (input[23] <= 4.145714521408081) {
                                if (input[9] <= 0.9966541826725006) {
                                    memcpy(var34, (double[]){0.1754164916701666, 0.8245835083298334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[19] <= -0.307342067360878) {
                                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[25] <= -1.8696913719177246) {
                            memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[24] <= -0.10883595794439316) {
                        if (input[2] <= -0.14026129990816116) {
                            if (input[11] <= -1.70612633228302) {
                                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[13] <= -1.8940474390983582) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.020187780190035805, 0.9798122198099642}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= 3.6179944276809692) {
                                if (input[17] <= -0.7112207114696503) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= -0.12045284360647202) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[5] <= 4.023484110832214) {
                            memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[4] <= -0.1751575544476509) {
                                memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[19] <= -0.14019466470927) {
                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[12] <= -3.038304567337036) {
                        memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[0] <= -1.765730857849121) {
                            if (input[27] <= -0.7355534136295319) {
                                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[27] <= -2.746484398841858) {
                                memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (input[4] <= 3.731128692626953) {
            if (input[3] <= -2.5258177518844604) {
                if (input[15] <= -0.44332335889339447) {
                    if (input[0] <= 1.6811161041259766) {
                        memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            } else {
                if (input[6] <= 3.5547707080841064) {
                    if (input[3] <= 2.9829437732696533) {
                        if (input[3] <= 0.07768276706337929) {
                            if (input[21] <= -0.3705643564462662) {
                                if (input[16] <= -0.17980483174324036) {
                                    memcpy(var34, (double[]){0.8512029483007147, 0.14879705169928528}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.9799102955471801, 0.020089704452819906}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= -1.571261465549469) {
                                    memcpy(var34, (double[]){0.904273041240604, 0.09572695875939598}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.992181032214775, 0.007818967785224984}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= -0.3713773190975189) {
                                if (input[19] <= 0.39151835441589355) {
                                    memcpy(var34, (double[]){0.35269136267652657, 0.6473086373234734}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.9681432202931473, 0.031856779706852745}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= 0.41767239570617676) {
                                    memcpy(var34, (double[]){0.5531605746811146, 0.4468394253188854}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){0.9793858932779582, 0.020614106722041822}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[6] <= 3.853770136833191) {
                        if (input[5] <= -0.3432253748178482) {
                            memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[24] <= 3.792141079902649) {
                                if (input[8] <= 0.20561330020427704) {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= -0.2920064702630043) {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[6] <= 4.113304376602173) {
                            if (input[19] <= 0.15988099575042725) {
                                if (input[26] <= -0.6368248872458935) {
                                    memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[22] <= 2.991142749786377) {
                memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[5] <= -0.44323667883872986) {
                    if (input[18] <= 0.40402018278837204) {
                        memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var34, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[21] <= -0.7752532064914703) {
                        memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var34, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var27, var34, 2, var26);
    double var35[2];
    if (input[7] <= -0.3957531899213791) {
        if (input[18] <= 2.322637677192688) {
            if (input[25] <= -0.5921042859554291) {
                if (input[18] <= 0.9377819001674652) {
                    if (input[21] <= -1.9086041450500488) {
                        if (input[3] <= -3.000012755393982) {
                            if (input[18] <= -0.043462259229272604) {
                                if (input[16] <= 0.7648654878139496) {
                                    memcpy(var35, (double[]){0.02284328739152629, 0.9771567126084737}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[15] <= 0.334064781665802) {
                                if (input[25] <= -1.0355279445648193) {
                                    memcpy(var35, (double[]){0.5270342612419702, 0.4729657387580298}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= -0.6317365616559982) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[12] <= -2.320451855659485) {
                            if (input[5] <= 3.947800040245056) {
                                if (input[13] <= -1.4885360598564148) {
                                    memcpy(var35, (double[]){0.10838631547078414, 0.8916136845292159}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[17] <= 1.7130454182624817) {
                                if (input[7] <= -1.1633738279342651) {
                                    memcpy(var35, (double[]){0.017250507982583596, 0.9827494920174165}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.08740932417846929, 0.9125906758215306}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -1.448219358921051) {
                                    memcpy(var35, (double[]){0.059803994357413334, 0.9401960056425867}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.38468196877891525, 0.6153180312210847}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[2] <= -2.508536458015442) {
                        if (input[18] <= 2.1997992992401123) {
                            if (input[0] <= 0.8127747476100922) {
                                if (input[5] <= -0.4513457119464874) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[9] <= 0.636317789554596) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[15] <= -0.46766921877861023) {
                                if (input[1] <= -0.5542658716440201) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[27] <= 0.7475169599056244) {
                            if (input[18] <= 0.9421689808368683) {
                                if (input[27] <= -1.3280786573886871) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= 5.337144613265991) {
                                    memcpy(var35, (double[]){0.08726690230355376, 0.9127330976964463}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -0.8963753581047058) {
                                if (input[3] <= 1.607386291027069) {
                                    memcpy(var35, (double[]){0.6309234745829092, 0.3690765254170909}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= -4.1480900049209595) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[1] <= -0.6414133906364441) {
                    if (input[1] <= -1.5930640697479248) {
                        if (input[24] <= -0.47038663923740387) {
                            if (input[15] <= -1.9426918029785156) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= 0.4565162658691406) {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[24] <= 2.5297434329986572) {
                            if (input[4] <= 3.8758398294448853) {
                                if (input[19] <= -2.1328023076057434) {
                                    memcpy(var35, (double[]){0.07061143984220909, 0.9293885601577909}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.9836122588094544, 0.01638774119054574}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -0.2745152600109577) {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[13] <= -1.734922707080841) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[21] <= 0.45695583522319794) {
                                    memcpy(var35, (double[]){0.022843287391526294, 0.9771567126084737}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[14] <= -1.9620532393455505) {
                        if (input[16] <= -0.6633245944976807) {
                            if (input[22] <= 3.171866476535797) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[12] <= -1.8002685606479645) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[18] <= -1.1738671660423279) {
                            if (input[0] <= 0.8610158860683441) {
                                if (input[15] <= -0.10332098416984081) {
                                    memcpy(var35, (double[]){0.577626389386877, 0.422373610613123}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 0.25011732429265976) {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= -1.541544258594513) {
                                if (input[5] <= -0.21618399769067764) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.40610032770355436, 0.5938996722964457}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= 0.4431610554456711) {
                                    memcpy(var35, (double[]){0.10953529390590679, 0.8904647060940932}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.52703426124197, 0.4729657387580301}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[7] <= -1.8016670942306519) {
                if (input[14] <= 0.11955197714269161) {
                    if (input[13] <= -0.5953846573829651) {
                        memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[14] <= -0.7627570629119873) {
                            memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[3] <= -0.37430477142333984) {
                        memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[20] <= -0.4699942171573639) {
                            memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[6] <= 1.7480646967887878) {
                    if (input[19] <= -0.48633457720279694) {
                        memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[17] <= 2.5410051941871643) {
                        memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[24] <= 3.035375714302063) {
            if (input[2] <= 0.058181675150990486) {
                if (input[7] <= 0.4302733987569809) {
                    if (input[22] <= -0.22814278304576874) {
                        if (input[16] <= -1.1657721996307373) {
                            memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[12] <= 3.1726826429367065) {
                                if (input[20] <= 1.37264084815979) {
                                    memcpy(var35, (double[]){0.10931456655131278, 0.8906854334486872}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.3378036538847622, 0.6621963461152378}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -0.27597764134407043) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.4317414375301496, 0.5682585624698505}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[19] <= 0.04801068268716335) {
                            if (input[4] <= 3.8174076080322266) {
                                if (input[25] <= -0.4603942930698395) {
                                    memcpy(var35, (double[]){0.45973215923683736, 0.5402678407631627}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.9944066702119577, 0.005593329788042228}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -0.033102093264460564) {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[5] <= 0.0473592896014452) {
                                if (input[22] <= 3.0202620029449463) {
                                    memcpy(var35, (double[]){0.43842979961534057, 0.5615702003846594}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.010930296461392852, 0.9890697035386071}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[11] <= -0.8442410826683044) {
                                    memcpy(var35, (double[]){0.535928143712575, 0.46407185628742503}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.9604936615467168, 0.03950633845328327}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[16] <= -0.4012029767036438) {
                        if (input[25] <= 1.014757752418518) {
                            if (input[18] <= 0.6365355551242828) {
                                if (input[5] <= 0.636615077033639) {
                                    memcpy(var35, (double[]){0.22961994114244025, 0.7703800588575597}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -0.5594947338104248) {
                                    memcpy(var35, (double[]){0.43174143753014954, 0.5682585624698504}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= 2.240856885910034) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[25] <= 0.5581630766391754) {
                            if (input[15] <= -0.9193266928195953) {
                                if (input[3] <= 0.08290805295109749) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 0.2801627367734909) {
                                    memcpy(var35, (double[]){0.9535177366531192, 0.046482263346880756}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.28095570282525295, 0.719044297174747}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[1] <= -1.2828189134597778) {
                                if (input[27] <= 0.41083890199661255) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= 3.2566357851028442) {
                                    memcpy(var35, (double[]){0.9973480593332329, 0.0026519406667671994}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[3] <= 3.0195207595825195) {
                    if (input[2] <= 0.2997151166200638) {
                        if (input[4] <= 3.6160902976989746) {
                            if (input[13] <= -0.5286549627780914) {
                                if (input[10] <= 0.8194927275180817) {
                                    memcpy(var35, (double[]){0.8797415741807524, 0.12025842581924769}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.49302805990704085, 0.5069719400929591}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.34277060627937317) {
                                    memcpy(var35, (double[]){0.8769468615182128, 0.1230531384817872}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.9953212750915489, 0.004678724908451074}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[22] <= 3.508354663848877) {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[22] <= 3.4385610818862915) {
                            if (input[25] <= -1.0926023125648499) {
                                if (input[22] <= -0.22906719893217087) {
                                    memcpy(var35, (double[]){0.09198355601233299, 0.9080164439876669}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[9] <= 2.9239078760147095) {
                                    memcpy(var35, (double[]){0.9950033402967035, 0.004996659703296654}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.47690941385435165, 0.5230905861456483}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[11] <= -2.3089994192123413) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[2] <= 0.48851944506168365) {
                                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[25] <= -0.13550962507724762) {
                if (input[3] <= -0.13132881373167038) {
                    if (input[24] <= 4.480905055999756) {
                        if (input[6] <= 3.970828056335449) {
                            if (input[2] <= -0.07108975178562105) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[13] <= -3.398032307624817) {
                        memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[6] <= 3.8985867500305176) {
                            memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[23] <= -0.4922385960817337) {
                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[13] <= -1.2370164394378662) {
                        if (input[2] <= -0.1742800995707512) {
                            if (input[16] <= -0.3065638840198517) {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[6] <= 3.3989163637161255) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[20] <= -0.9517489373683929) {
                                    memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var35, (double[]){0.011553604853804945, 0.988446395146195}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[18] <= -0.8185135424137115) {
                            if (input[24] <= 3.404332399368286) {
                                memcpy(var35, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var35, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    }
    add_vectors(var26, var35, 2, var25);
    double var36[2];
    if (input[25] <= -0.44283296167850494) {
        if (input[16] <= -2.825684666633606) {
            if (input[9] <= 1.1686328649520874) {
                if (input[25] <= -0.5657622814178467) {
                    if (input[10] <= 1.8561095595359802) {
                        if (input[3] <= 0.06984483450651169) {
                            if (input[25] <= -1.4965129494667053) {
                                if (input[7] <= -1.4887782335281372) {
                                    memcpy(var36, (double[]){0.004750698892388263, 0.9952493011076118}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.09198355601233299, 0.9080164439876669}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -1.3779739737510681) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[9] <= 1.002113789319992) {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[15] <= 0.6505608111619949) {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[27] <= -0.22315609455108643) {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[16] <= -3.084938406944275) {
                        memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[1] <= -0.4775760769844055) {
                    if (input[6] <= -0.11817362904548645) {
                        if (input[25] <= -1.1277250051498413) {
                            if (input[16] <= -3.158355474472046) {
                                if (input[18] <= 3.3068065643310547) {
                                    memcpy(var36, (double[]){0.012504366049598325, 0.9874956339504017}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -2.357152819633484) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[25] <= -2.3921409845352173) {
                        memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[0] <= -0.302885003387928) {
                            if (input[17] <= 1.3090010583400726) {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[7] <= -2.0186033248901367) {
                                if (input[27] <= 0.05237168073654175) {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[10] <= -1.5459181666374207) {
                if (input[17] <= 2.0044873356819153) {
                    if (input[21] <= -1.7886414527893066) {
                        if (input[16] <= 0.8067361116409302) {
                            if (input[3] <= -3.282178282737732) {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= 0.4184290021657944) {
                                    memcpy(var36, (double[]){0.4061003277035543, 0.5938996722964457}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.8672676056338029, 0.13273239436619716}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[7] <= -0.5960020422935486) {
                            if (input[27] <= 1.8095640540122986) {
                                if (input[0] <= 1.5528490543365479) {
                                    memcpy(var36, (double[]){0.021624233638367914, 0.978375766361632}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= -0.3204237073659897) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= -0.45086154341697693) {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            } else {
                if (input[25] <= -0.8555243015289307) {
                    if (input[17] <= 1.368614137172699) {
                        if (input[15] <= -2.0619025230407715) {
                            if (input[9] <= 0.3960935175418854) {
                                if (input[23] <= -0.4255934953689575) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.23307291666666677, 0.7669270833333333}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= 1.6426569819450378) {
                                if (input[5] <= 0.18791570886969566) {
                                    memcpy(var36, (double[]){0.04222973961024378, 0.9577702603897562}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.11523605150214573, 0.8847639484978542}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -2.630231261253357) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0019443207368866923, 0.9980556792631132}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[18] <= 2.0287030935287476) {
                            if (input[5] <= 2.0219067335128784) {
                                if (input[4] <= -0.12311635166406631) {
                                    memcpy(var36, (double[]){0.35178052039933966, 0.6482194796006602}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.918330560177482, 0.08166943982251804}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 1.1593177318572998) {
                                    memcpy(var36, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= 2.475507378578186) {
                                if (input[27] <= -0.1409195065498352) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -1.7510513067245483) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[17] <= 1.3288721442222595) {
                        if (input[16] <= 0.4717710316181183) {
                            if (input[13] <= -2.196897506713867) {
                                if (input[19] <= 0.1730422042310238) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= 3.81520938873291) {
                                    memcpy(var36, (double[]){0.15031005081388324, 0.8496899491861167}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[21] <= -0.7145313620567322) {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[5] <= 0.006814168067649007) {
                                    memcpy(var36, (double[]){0.34037167088578085, 0.6596283291142192}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= 1.9182909727096558) {
                            memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    } else {
        if (input[22] <= 3.034128189086914) {
            if (input[16] <= 0.11730458959937096) {
                if (input[5] <= 3.7302078008651733) {
                    if (input[25] <= 0.5581630766391754) {
                        if (input[1] <= -1.4588568806648254) {
                            if (input[15] <= 2.3085970878601074) {
                                if (input[8] <= -1.6790730357170105) {
                                    memcpy(var36, (double[]){0.3780359028511088, 0.6219640971488912}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.01276701972112265, 0.9872329802788774}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[4] <= -0.2185252383351326) {
                                if (input[17] <= 1.5342060923576355) {
                                    memcpy(var36, (double[]){0.18089459069099803, 0.8191054093090019}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.7980109739368999, 0.20198902606310015}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 0.062488019466400146) {
                                    memcpy(var36, (double[]){0.8551109667960585, 0.14488903320394145}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.33033992980606053, 0.6696600701939394}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= 3.0796115398406982) {
                            if (input[6] <= 3.6571128368377686) {
                                if (input[19] <= -1.9261713027954102) {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.9887346464132569, 0.011265353586743103}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 3.863803744316101) {
                                    memcpy(var36, (double[]){0.18562046318700315, 0.8143795368129969}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= -0.21749766170978546) {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[4] <= -0.5225554704666138) {
                        if (input[20] <= 0.016363248229026794) {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[5] <= 3.8302191495895386) {
                            if (input[6] <= -0.2867370992898941) {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[12] <= -1.8106722235679626) {
                                if (input[2] <= -0.5751349031925201) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[7] <= -0.08703618124127388) {
                    if (input[6] <= 4.085210561752319) {
                        if (input[19] <= 0.18751954287290573) {
                            if (input[3] <= -2.514060854911804) {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[21] <= -0.39722272753715515) {
                                    memcpy(var36, (double[]){0.9693309034105702, 0.030669096589429807}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.9972834734642863, 0.0027165265357137966}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[0] <= -1.2931928634643555) {
                                if (input[2] <= 0.6489747613668442) {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= 3.1076122522354126) {
                                    memcpy(var36, (double[]){0.7127996749288907, 0.2872003250711093}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.13190862196020633, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[2] <= 0.18802008032798767) {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[25] <= -0.4077102839946747) {
                        if (input[6] <= 2.2089387103915215) {
                            memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[6] <= 3.4136322736740112) {
                            if (input[16] <= 0.36967551708221436) {
                                if (input[3] <= 2.996006965637207) {
                                    memcpy(var36, (double[]){0.985721846705803, 0.014278153294197026}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= -10.117859840393066) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[9] <= 0.805566668510437) {
                if (input[11] <= -1.8423309922218323) {
                    if (input[8] <= 0.20305951684713364) {
                        if (input[22] <= 4.3662145137786865) {
                            if (input[18] <= -0.27743999660015106) {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[4] <= 3.1700878143310547) {
                            memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[18] <= 1.2521894574165344) {
                        if (input[27] <= 1.4799147248268127) {
                            if (input[0] <= -1.5954290628433228) {
                                if (input[21] <= -0.6523284912109375) {
                                    memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var36, (double[]){0.02688495043556623, 0.9731150495644338}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[8] <= 0.5222814679145813) {
                                memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[17] <= -0.3204237073659897) {
                    if (input[10] <= 0.8562335968017578) {
                        memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[11] <= -1.8400981426239014) {
                        memcpy(var36, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var36, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var25, var36, 2, var24);
    double var37[2];
    if (input[25] <= -0.31112295389175415) {
        if (input[7] <= -0.9047190546989441) {
            if (input[15] <= -1.0032778978347778) {
                if (input[23] <= 0.042282117530703545) {
                    if (input[4] <= -0.5106863975524902) {
                        if (input[21] <= -0.2965133339166641) {
                            memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[21] <= 0.7409414947032928) {
                            if (input[27] <= -0.0073728859424591064) {
                                if (input[14] <= -4.9098639488220215) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.03451933275479702, 0.965480667245203}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= 0.22915080189704895) {
                                    memcpy(var37, (double[]){0.1189961774970916, 0.8810038225029084}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.6256752462662853, 0.3743247537337146}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[16] <= -2.880747437477112) {
                        memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[9] <= 3.3279212713241577) {
                            if (input[6] <= -0.2813858650624752) {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[25] <= -0.8379629552364349) {
                    if (input[25] <= -1.3121190071105957) {
                        if (input[17] <= 2.613865613937378) {
                            if (input[4] <= 2.0781354904174805) {
                                if (input[22] <= 0.48134803026914597) {
                                    memcpy(var37, (double[]){0.01703160444751874, 0.9829683955524813}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.6458208057727, 0.3541791942273}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[17] <= 3.315975546836853) {
                                if (input[10] <= -0.1252719685435295) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.2752999077207013, 0.7247000922792987}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[14] <= 0.9399892091751099) {
                                    memcpy(var37, (double[]){0.1348348461451546, 0.8651651538548454}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[15] <= 1.1038973331451416) {
                            if (input[5] <= 0.02032920904457569) {
                                if (input[27] <= -2.7366440296173096) {
                                    memcpy(var37, (double[]){0.7322727272727273, 0.2677272727272727}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.05415658164215216, 0.9458434183578478}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= 0.47349174320697784) {
                                    memcpy(var37, (double[]){0.14175298552377333, 0.8582470144762268}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.7848008768724882, 0.21519912312751185}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -1.9052698612213135) {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[0] <= 0.0869000293314457) {
                                    memcpy(var37, (double[]){0.19557497951379404, 0.8044250204862059}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.7697419859265051, 0.23025801407349492}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[14] <= -2.064607858657837) {
                        if (input[22] <= -0.40285778045654297) {
                            memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[19] <= -0.18889115750789642) {
                            if (input[21] <= -0.6097491681575775) {
                                if (input[3] <= -2.9255523681640625) {
                                    memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= 0.9462985992431641) {
                                    memcpy(var37, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[21] <= 0.6731848418712616) {
                                if (input[18] <= -3.2504197359085083) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.048208995421492054, 0.951791004578508}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 1.3075388073921204) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.21145062214521973, 0.7885493778547803}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[12] <= -2.0083417892456055) {
                if (input[9] <= -1.320963978767395) {
                    memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    if (input[14] <= -0.5805318653583527) {
                        if (input[27] <= 0.7461112141609192) {
                            if (input[7] <= -0.5000494718551636) {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[23] <= -0.15357279032468796) {
                            memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[21] <= -3.6262176036834717) {
                                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[2] <= 0.5514542162418365) {
                    if (input[4] <= 3.776322364807129) {
                        if (input[20] <= 0.5195974409580231) {
                            if (input[22] <= -0.07561381161212921) {
                                if (input[17] <= 1.9183794260025024) {
                                    memcpy(var37, (double[]){0.10815940627843475, 0.8918405937215651}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.8764076379660068, 0.12359236203399318}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= -0.17835641652345657) {
                                    memcpy(var37, (double[]){0.8523809523809522, 0.14761904761904768}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.3949781244055546, 0.6050218755944455}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= -2.53104305267334) {
                                if (input[16] <= -0.2113512009382248) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.012010198604401506, 0.9879898013955986}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= 1.879476010799408) {
                                    memcpy(var37, (double[]){0.7685853001431258, 0.23141469985687424}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.3009593512016615, 0.6990406487983385}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[0] <= -0.18317538499832153) {
                        if (input[27] <= -1.1980464458465576) {
                            memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[24] <= -0.5814776122570038) {
                                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[25] <= -0.4340522885322571) {
                                    memcpy(var37, (double[]){0.13325369620165514, 0.8667463037983448}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.46267295119355334, 0.5373270488064467}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[6] <= 3.440388321876526) {
                            if (input[1] <= -1.8823937773704529) {
                                if (input[11] <= 0.2677248567342758) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.18562046318700312, 0.8143795368129968}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[14] <= 1.4010614156723022) {
                                    memcpy(var37, (double[]){0.9575640771627731, 0.04243592283722688}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.4317414375301496, 0.5682585624698504}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= -0.4670536667108536) {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (input[22] <= 3.8406829833984375) {
            if (input[16] <= 0.17466162145137787) {
                if (input[1] <= -1.2863048315048218) {
                    if (input[3] <= 0.06723218783736229) {
                        if (input[27] <= 0.7573572397232056) {
                            if (input[17] <= 0.3154493719339371) {
                                if (input[14] <= 0.5619778335094452) {
                                    memcpy(var37, (double[]){0.029494150601417038, 0.970505849398583}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[11] <= -0.41999703645706177) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= -0.0006965771317481995) {
                                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[7] <= 0.7223030030727386) {
                            if (input[22] <= -0.17683758586645126) {
                                if (input[1] <= -1.903309166431427) {
                                    memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.04978860703159769, 0.9502113929684023}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -0.030141618102788925) {
                                    memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[7] <= 0.6638970971107483) {
                        if (input[19] <= 0.16251323372125626) {
                            if (input[3] <= -2.4409068822860718) {
                                if (input[7] <= -0.8504849970340729) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= -0.005950291641056538) {
                                    memcpy(var37, (double[]){0.9792450336959873, 0.02075496630401267}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.7233745098681696, 0.2766254901318303}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 2.9437540769577026) {
                                if (input[19] <= 0.44811156392097473) {
                                    memcpy(var37, (double[]){0.2639524130864012, 0.7360475869135988}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[19] <= 3.6199640035629272) {
                            if (input[24] <= 4.080304384231567) {
                                if (input[9] <= -1.6894897818565369) {
                                    memcpy(var37, (double[]){0.9647284268519073, 0.03527157314809272}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[7] <= 1.6609695553779602) {
                                    memcpy(var37, (double[]){0.007540334470702222, 0.9924596655292978}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[3] <= 3.006457567214966) {
                    if (input[19] <= -2.217034101486206) {
                        memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[3] <= 0.23966674506664276) {
                            if (input[4] <= -0.7809354960918427) {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[1] <= -2.4767396450042725) {
                                    memcpy(var37, (double[]){0.6030997304582211, 0.396900269541779}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.996951800145734, 0.003048199854265931}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= 0.16327490657567978) {
                                if (input[6] <= 2.2724844589829445) {
                                    memcpy(var37, (double[]){0.8681540068646469, 0.13184599313535297}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 3.4865427017211914) {
                                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[18] <= 1.4305974841117859) {
                if (input[21] <= -0.8889215290546417) {
                    memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[25] <= 0.9049994051456451) {
                        if (input[22] <= 4.274235010147095) {
                            if (input[4] <= 3.9790091514587402) {
                                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var37, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                memcpy(var37, (double[]){1.0, 0.0}, 2 * sizeof(double));
            }
        }
    }
    add_vectors(var24, var37, 2, var23);
    double var38[2];
    if (input[3] <= 1.5172500014305115) {
        if (input[3] <= -2.706090211868286) {
            if (input[21] <= 2.7484647035598755) {
                if (input[6] <= 0.4524003118276596) {
                    if (input[20] <= 1.6886965036392212) {
                        if (input[16] <= 0.8595045804977417) {
                            memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[20] <= 1.4631616473197937) {
                                memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[20] <= 1.7117102146148682) {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[23] <= -0.4976789951324463) {
                                if (input[4] <= -0.240437313914299) {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[26] <= -1.1646524965763092) {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.025591274866222796, 0.9744087251337772}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            } else {
                if (input[20] <= 2.4450820684432983) {
                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[25] <= -0.4516136348247528) {
                if (input[27] <= 1.1165273785591125) {
                    if (input[3] <= -1.796889841556549) {
                        if (input[3] <= -2.578070640563965) {
                            if (input[15] <= 0.01001313840970397) {
                                memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= 0.6088543385267258) {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[7] <= -1.0882805585861206) {
                            if (input[18] <= 1.8853917717933655) {
                                if (input[4] <= 0.2553236782550812) {
                                    memcpy(var38, (double[]){0.043827961749898316, 0.9561720382501017}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.19275575134605977, 0.8072442486539402}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -2.3350666761398315) {
                                    memcpy(var38, (double[]){0.5154257507198684, 0.48457424928013165}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[22] <= 3.9825812578201294) {
                                if (input[6] <= 4.06313681602478) {
                                    memcpy(var38, (double[]){0.30780073324513246, 0.6921992667548675}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= 1.0342178046703339) {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[21] <= -0.5638375282287598) {
                        if (input[9] <= 3.3606791496276855) {
                            if (input[24] <= 2.5970712900161743) {
                                if (input[11] <= 1.3261021375656128) {
                                    memcpy(var38, (double[]){0.9730927364093194, 0.026907263590680672}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= -0.7573008723556995) {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[18] <= -0.036150453612208366) {
                            if (input[8] <= 0.14687646180391312) {
                                if (input[26] <= 0.19438030570745468) {
                                    memcpy(var38, (double[]){0.07989288105333632, 0.9201071189466637}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.7085601187530927, 0.29143988124690745}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= -0.5491602420806885) {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.03266423357664234, 0.9673357664233577}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -1.1049679517745972) {
                                if (input[18] <= 3.0640546083450317) {
                                    memcpy(var38, (double[]){0.1974435504801454, 0.8025564495198546}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= 4.695007562637329) {
                                    memcpy(var38, (double[]){0.8616883879300223, 0.1383116120699776}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[19] <= 0.10986838489770889) {
                    if (input[22] <= 3.431628108024597) {
                        if (input[6] <= 3.474502444267273) {
                            if (input[1] <= 1.8109172582626343) {
                                if (input[15] <= 2.72415554523468) {
                                    memcpy(var38, (double[]){0.98649987986545, 0.013500120134550072}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.7848008768724881, 0.2151991231275119}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[27] <= 0.06361768922943156) {
                                    memcpy(var38, (double[]){0.061140840259592405, 0.9388591597404076}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[15] <= 0.40374426543712616) {
                                memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[17] <= 0.4611703008413315) {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[4] <= 3.9365545511245728) {
                            if (input[23] <= -0.17125414311885834) {
                                memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[8] <= -0.46602967381477356) {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[24] <= 2.9808400869369507) {
                        if (input[22] <= 3.159386992454529) {
                            if (input[7] <= 0.3968985825777054) {
                                if (input[16] <= 0.1694994866847992) {
                                    memcpy(var38, (double[]){0.2761934676828296, 0.7238065323171705}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.9082046131467757, 0.09179538685322429}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[8] <= -1.2934529185295105) {
                                    memcpy(var38, (double[]){0.8501399372402679, 0.149860062759732}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.9721666384221301, 0.027833361577869843}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[22] <= 3.8406829833984375) {
                                if (input[27] <= 0.2273880147113232) {
                                    memcpy(var38, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[13] <= 1.1344546675682068) {
                                    memcpy(var38, (double[]){0.008924231282172726, 0.9910757687178273}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[22] <= -0.06128533557057381) {
                            if (input[24] <= 3.720100164413452) {
                                if (input[25] <= 0.9489027261734009) {
                                    memcpy(var38, (double[]){0.3009593512016616, 0.6990406487983385}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= -1.2371200919151306) {
                                    memcpy(var38, (double[]){0.28836085380588, 0.71163914619412}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.0020219363146539555, 0.997978063685346}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    } else {
        if (input[24] <= 1.8901286125183105) {
            if (input[21] <= -2.4254802465438843) {
                if (input[5] <= -0.24591708928346634) {
                    if (input[7] <= -1.16337388753891) {
                        if (input[8] <= 0.44694508612155914) {
                            if (input[25] <= -1.52285498380661) {
                                if (input[14] <= -0.08979512751102448) {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[27] <= -1.0778545141220093) {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[19] <= 2.7802785634994507) {
                        if (input[27] <= -0.5858406126499176) {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[19] <= 2.463093400001526) {
                    if (input[3] <= 2.1965376138687134) {
                        if (input[4] <= 2.0155948400497437) {
                            if (input[25] <= -1.7818846702575684) {
                                memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[20] <= 0.3508298993110657) {
                                memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[3] <= 1.6191431283950806) {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[6] <= -0.10613337904214859) {
                            if (input[0] <= -1.6387803554534912) {
                                memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[25] <= -0.8247919678688049) {
                                    memcpy(var38, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= 2.248886823654175) {
                                if (input[17] <= -0.7178443968296051) {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[26] <= 0.6334144771099091) {
                                    memcpy(var38, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[21] <= -1.5805580615997314) {
                        if (input[21] <= -1.6190645694732666) {
                            if (input[18] <= -0.6459549367427826) {
                                memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[3] <= 2.351989984512329) {
                                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var38, (double[]){0.045787858117326066, 0.954212141882674}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[11] <= -2.4809298515319824) {
                if (input[2] <= -2.5986862182617188) {
                    memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            } else {
                if (input[4] <= 1.9571625590324402) {
                    memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[23] <= 2.185805320739746) {
                        if (input[13] <= -0.3181997388601303) {
                            memcpy(var38, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var38, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var23, var38, 2, var22);
    double var39[2];
    if (input[22] <= 2.082902193069458) {
        if (input[16] <= -0.37481874227523804) {
            if (input[20] <= 0.4674329459667206) {
                if (input[4] <= 0.21286900341510773) {
                    if (input[7] <= 0.11738453432917595) {
                        if (input[9] <= 0.9584366679191589) {
                            if (input[25] <= 0.0796167142689228) {
                                if (input[9] <= -1.5175110697746277) {
                                    memcpy(var39, (double[]){0.25243266111972923, 0.7475673388802708}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.049556640115170504, 0.9504433598848295}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.2849944978952408) {
                                    memcpy(var39, (double[]){0.2066576871271888, 0.7933423128728112}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.9140647796906916, 0.0859352203093084}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[18] <= 2.242207884788513) {
                                if (input[6] <= 0.1313270553946495) {
                                    memcpy(var39, (double[]){0.045332522919515804, 0.9546674770804842}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -2.3570183515548706) {
                                    memcpy(var39, (double[]){0.11523605150214594, 0.884763948497854}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[14] <= 0.9721964597702026) {
                            if (input[24] <= 0.24194225668907166) {
                                if (input[15] <= 2.2582263946533203) {
                                    memcpy(var39, (double[]){0.978534203141514, 0.021465796858486083}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.20207721833370967, 0.7979227816662903}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -0.24208583310246468) {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[19] <= 0.16382936388254166) {
                                memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[18] <= 2.009692430496216) {
                                    memcpy(var39, (double[]){0.07061143984220909, 0.9293885601577909}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[19] <= 0.06248801574110985) {
                        if (input[10] <= 0.3716042935848236) {
                            memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[17] <= -0.2873053103685379) {
                    if (input[16] <= -0.4017765522003174) {
                        memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[6] <= 1.946728765964508) {
                        if (input[24] <= -0.1714508756995201) {
                            if (input[15] <= -0.10835805535316467) {
                                if (input[5] <= -0.5013513565063477) {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= -2.052416980266571) {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 1.791577696800232) {
                                if (input[11] <= -3.60852587223053) {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= 3.5345568656921387) {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[22] <= 1.664603054523468) {
                            memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[18] <= -0.3856547474861145) {
                                memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[1] <= -1.4239978790283203) {
                if (input[1] <= -1.878907859325409) {
                    if (input[8] <= -2.3494391441345215) {
                        memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[24] <= -0.5148230195045471) {
                            memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[13] <= 1.0779910683631897) {
                                if (input[17] <= -1.08214670419693) {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.004904020017899213, 0.9950959799821008}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= 1.4153562784194946) {
                                    memcpy(var39, (double[]){0.024699875810680283, 0.9753001241893198}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[15] <= -1.805851399898529) {
                        if (input[15] <= -3.3404793739318848) {
                            memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[9] <= 0.3060094267129898) {
                                if (input[15] <= -2.799833655357361) {
                                    memcpy(var39, (double[]){0.31311953352769684, 0.6868804664723033}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= 1.1959865242242813) {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[15] <= 1.167700171470642) {
                            if (input[15] <= -1.4398241639137268) {
                                if (input[26] <= -0.17805880308151245) {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= 0.03784275706857443) {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= 0.6289292871952057) {
                                if (input[3] <= -0.6029112040996552) {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[7] <= -0.5751428008079529) {
                                    memcpy(var39, (double[]){0.05729833546734956, 0.9427016645326505}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[3] <= -2.524511456489563) {
                    if (input[20] <= 1.8145050406455994) {
                        if (input[10] <= -2.432947278022766) {
                            memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[5] <= -0.6189322173595428) {
                                if (input[6] <= -0.2579742819070816) {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= 1.0381742119789124) {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.03356617129998594, 0.9664338287000142}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[21] <= 2.7484647035598755) {
                            if (input[6] <= -0.07068154215812683) {
                                if (input[17] <= -0.7310917377471924) {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.047271646915128904, 0.9527283530848711}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 0.009586773812770844) {
                                    memcpy(var39, (double[]){0.7524169819251787, 0.24758301807482136}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.1542217116599655, 0.8457782883400344}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[16] <= 0.15057166665792465) {
                        if (input[25] <= -0.09160628542304039) {
                            if (input[3] <= 2.7543373107910156) {
                                if (input[22] <= -0.12091029807925224) {
                                    memcpy(var39, (double[]){0.12860350246969005, 0.87139649753031}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.48221982758620735, 0.5177801724137927}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 2.7830764055252075) {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[21] <= 2.2523229122161865) {
                                if (input[19] <= 3.1237863302230835) {
                                    memcpy(var39, (double[]){0.8540428690029961, 0.145957130997004}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.013040944193501386, 0.9869590558064987}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.2664613872766495) {
                                    memcpy(var39, (double[]){0.7980109739368998, 0.2019890260631002}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.3601174908461755, 0.6398825091538244}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[25] <= -0.4867362976074219) {
                            if (input[21] <= -1.8626924753189087) {
                                if (input[25] <= -1.0662603378295898) {
                                    memcpy(var39, (double[]){0.4006919006919007, 0.5993080993080993}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[27] <= 1.5227901935577393) {
                                    memcpy(var39, (double[]){0.1606462897121224, 0.8393537102878776}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.6771010361274052, 0.32289896387259476}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= 3.7848732471466064) {
                                if (input[16] <= 0.36967551708221436) {
                                    memcpy(var39, (double[]){0.9391417156502571, 0.060858284349742914}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.9993387639263727, 0.0006612360736273233}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (input[25] <= 0.8918283879756927) {
            if (input[2] <= 0.6200587749481201) {
                if (input[18] <= 0.9948139488697052) {
                    if (input[24] <= 0.833754263818264) {
                        if (input[23] <= -0.021642749197781086) {
                            if (input[4] <= 3.5777440071105957) {
                                memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[0] <= -1.7849144339561462) {
                                    memcpy(var39, (double[]){0.3780359028511088, 0.6219640971488912}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){0.006041378379290537, 0.9939586216207094}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[13] <= -0.12827670946717262) {
                                memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[2] <= -3.774035692214966) {
                            memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[6] <= 2.047064185142517) {
                        if (input[22] <= 2.43602979183197) {
                            memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[13] <= 0.49795590341091156) {
                                if (input[0] <= 1.0151432156562805) {
                                    memcpy(var39, (double[]){0.10838631547078413, 0.8916136845292157}, 2 * sizeof(double));
                                } else {
                                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[4] <= 1.7773008346557617) {
                            memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[14] <= -0.41610538959503174) {
                                memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[1] <= -1.1120098233222961) {
                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[27] <= -0.8592597842216492) {
                memcpy(var39, (double[]){0.0, 1.0}, 2 * sizeof(double));
            } else {
                memcpy(var39, (double[]){1.0, 0.0}, 2 * sizeof(double));
            }
        }
    }
    add_vectors(var22, var39, 2, var21);
    double var40[2];
    if (input[2] <= -0.5087982714176178) {
        if (input[18] <= 1.8853917717933655) {
            if (input[25] <= 0.8698767423629761) {
                if (input[25] <= -1.3648029565811157) {
                    if (input[18] <= 1.3092215657234192) {
                        if (input[2] <= -1.9194443225860596) {
                            if (input[24] <= -0.23743219673633575) {
                                if (input[16] <= -2.721868395805359) {
                                    memcpy(var40, (double[]){0.0018609776890607783, 0.9981390223109392}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.6639087018544936, 0.3360912981455064}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= -1.562682867050171) {
                                    memcpy(var40, (double[]){0.0023101170868003815, 0.9976898829131997}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= 0.6978875696659088) {
                                if (input[2] <= -1.1568562984466553) {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.012678251015204459, 0.9873217489847955}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -1.5293620824813843) {
                                    memcpy(var40, (double[]){0.09791051307296797, 0.9020894869270321}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[16] <= -2.1580488681793213) {
                            if (input[23] <= -0.4310339093208313) {
                                memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[15] <= -1.5833806991577148) {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.05236214714055872, 0.9476378528594412}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[17] <= 0.8254725933074951) {
                        if (input[15] <= -2.2482742071151733) {
                            if (input[24] <= -0.45557449758052826) {
                                memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[22] <= -0.2877677381038666) {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= 0.3617858588695526) {
                                if (input[15] <= 1.5396040678024292) {
                                    memcpy(var40, (double[]){0.029897141584585542, 0.9701028584154145}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.24563168968987292, 0.754368310310127}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -0.5726362764835358) {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.2066576871271888, 0.7933423128728112}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[2] <= -2.439931869506836) {
                            if (input[7] <= -0.4499872475862503) {
                                if (input[5] <= -0.19185692816972733) {
                                    memcpy(var40, (double[]){0.1829597722128934, 0.8170402277871067}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.008371135949118461, 0.9916288640508816}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[5] <= 2.201656699180603) {
                                if (input[6] <= -0.24927853792905807) {
                                    memcpy(var40, (double[]){0.48205550975542727, 0.5179444902445727}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.9231020301586266, 0.07689796984137341}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[12] <= -1.1864524483680725) {
                    if (input[5] <= 0.3771262764930725) {
                        memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[22] <= 3.1741775274276733) {
                        memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[23] <= -0.1970961093902588) {
                            memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[2] <= -2.6156957149505615) {
                if (input[7] <= -1.6931989789009094) {
                    if (input[25] <= -2.3131150007247925) {
                        memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[18] <= 2.8856464624404907) {
                            memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[9] <= 1.1522539854049683) {
                        if (input[11] <= -0.6343519426882267) {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[4] <= 1.9863786101341248) {
                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[24] <= 2.188391089439392) {
                        if (input[23] <= 2.4455851316452026) {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[22] <= 2.443425178527832) {
                            memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    } else {
        if (input[6] <= 3.5380481481552124) {
            if (input[7] <= -0.512565016746521) {
                if (input[3] <= -3.075779438018799) {
                    if (input[3] <= -3.1763662099838257) {
                        memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[25] <= -1.1760185956954956) {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[7] <= -1.0882805585861206) {
                        if (input[17] <= 2.6801023483276367) {
                            if (input[20] <= 1.43707937002182) {
                                if (input[13] <= 2.166198492050171) {
                                    memcpy(var40, (double[]){0.03477491726243785, 0.9652250827375622}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 1.9419092535972595) {
                                    memcpy(var40, (double[]){0.6673068233167646, 0.33269317668323534}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.07538862087449269, 0.9246113791255073}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[4] <= 3.8384066820144653) {
                            if (input[1] <= -1.5198601484298706) {
                                if (input[15] <= 2.0416321754455566) {
                                    memcpy(var40, (double[]){0.04160855416085542, 0.9583914458391446}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.40610032770355436, 0.5938996722964456}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= -0.1669069156050682) {
                                    memcpy(var40, (double[]){0.28652390222799073, 0.7134760977720093}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.6211763541784469, 0.3788236458215532}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= -1.2769963145256042) {
                                memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[3] <= -2.4317625761032104) {
                    if (input[13] <= 0.8572697341442108) {
                        if (input[22] <= -0.18793059885501862) {
                            if (input[15] <= -0.6674730777740479) {
                                memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[20] <= 0.4751042127609253) {
                                memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[19] <= -2.2552016973495483) {
                            memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[19] <= 2.53548002243042) {
                        if (input[23] <= 2.710805296897888) {
                            if (input[1] <= -1.3664805889129639) {
                                if (input[16] <= 0.1408209726214409) {
                                    memcpy(var40, (double[]){0.0874214789740481, 0.9125785210259519}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.5204698767155153, 0.47953012328448474}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -0.28478094935417175) {
                                    memcpy(var40, (double[]){0.6934775066497055, 0.3065224933502944}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.9596563346897884, 0.04034366531021159}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[19] <= 0.19541627168655396) {
                                memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[12] <= -3.0279009342193604) {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.047140707298720844, 0.9528592927012791}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[25] <= -0.8204016387462616) {
                            memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[19] <= 3.2961981296539307) {
                                if (input[21] <= 0.06485569477081299) {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.01864000833072998, 0.98135999166927}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[24] <= 2.9754538536071777) {
                memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[18] <= 1.0927920937538147) {
                    if (input[2] <= 1.145082175731659) {
                        if (input[26] <= 1.264834463596344) {
                            if (input[4] <= 0.10102605447173119) {
                                if (input[14] <= 1.8951883912086487) {
                                    memcpy(var40, (double[]){0.0033013800321838355, 0.9966986199678162}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.09198355601233299, 0.9080164439876669}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= 0.13982871174812317) {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[17] <= -0.36678944528102875) {
                                memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[15] <= 0.10823604464530945) {
                                    memcpy(var40, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    memcpy(var40, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var21, var40, 2, var20);
    double var41[2];
    if (input[16] <= -0.3966144025325775) {
        if (input[21] <= -1.2184485793113708) {
            if (input[24] <= 2.277263879776001) {
                if (input[23] <= -0.27462200820446014) {
                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    if (input[2] <= -2.301588773727417) {
                        if (input[1] <= 0.6187394708395004) {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[8] <= -0.04465670883655548) {
                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[17] <= 1.5938192009925842) {
                if (input[15] <= -2.0383962392807007) {
                    if (input[16] <= -0.9822296798229218) {
                        memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[7] <= -1.167545735836029) {
                            memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[25] <= 1.019148051738739) {
                        if (input[7] <= 0.11321268603205681) {
                            if (input[11] <= -2.7823665142059326) {
                                memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[21] <= 1.3925905227661133) {
                                    memcpy(var41, (double[]){0.027901304750465292, 0.9720986952495347}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.24658073403522582, 0.7534192659647742}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[4] <= 3.815124988555908) {
                                if (input[1] <= 1.8388044834136963) {
                                    memcpy(var41, (double[]){0.9296758402483434, 0.07032415975165662}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.18101377828340287, 0.8189862217165972}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[11] <= 12.590898036956787) {
                                    memcpy(var41, (double[]){0.0034415796658399194, 0.9965584203341601}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[5] <= -0.5540600121021271) {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[2] <= -2.622499465942383) {
                    if (input[26] <= 2.522741436958313) {
                        if (input[25] <= -0.4472232908010483) {
                            if (input[18] <= 3.0874524116516113) {
                                if (input[23] <= -0.4500753581523895) {
                                    memcpy(var41, (double[]){0.4317414375301496, 0.5682585624698505}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.036114598278335734, 0.9638854017216643}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -3.1276785135269165) {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[24] <= 1.2579198479652405) {
                        if (input[17] <= 1.7859058380126953) {
                            if (input[4] <= 3.387382745742798) {
                                memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[26] <= -1.1572530269622803) {
                                if (input[25] <= -0.3067326322197914) {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[4] <= 1.931598424911499) {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[5] <= 1.9218953847885132) {
                                memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[25] <= -1.5404163002967834) {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (input[25] <= -0.3023422956466675) {
            if (input[27] <= 1.3681573271751404) {
                if (input[20] <= 0.8786121308803558) {
                    if (input[16] <= 0.4419453889131546) {
                        if (input[0] <= -1.7901805639266968) {
                            if (input[9] <= -0.3409581780433655) {
                                memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[27] <= -0.16200581938028336) {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= -0.6008849442005157) {
                                if (input[11] <= -1.5721545219421387) {
                                    memcpy(var41, (double[]){0.22522161853016875, 0.7747783814698314}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.040528247749877545, 0.9594717522501225}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.252860352396965) {
                                    memcpy(var41, (double[]){0.2660491232284409, 0.7339508767715591}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.11035418143707032, 0.8896458185629297}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[7] <= -0.691954642534256) {
                            if (input[12] <= -2.3412591218948364) {
                                if (input[7] <= -1.6306211948394775) {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.8645354185832568, 0.1354645814167433}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= 1.4632084369659424) {
                                    memcpy(var41, (double[]){0.07441862239157188, 0.9255813776084282}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.7085601187530925, 0.29143988124690745}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[0] <= -0.30457767844200134) {
                                if (input[6] <= 4.1634721755981445) {
                                    memcpy(var41, (double[]){0.4431889799225714, 0.5568110200774287}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= 3.9182945489883423) {
                                    memcpy(var41, (double[]){0.7506300276204112, 0.2493699723795889}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[3] <= -2.8132086992263794) {
                        if (input[19] <= -2.4592005014419556) {
                            if (input[21] <= 3.263489603996277) {
                                if (input[19] <= -2.7079473733901978) {
                                    memcpy(var41, (double[]){0.003648147393306977, 0.9963518526066931}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.17835791151853334, 0.8216420884814667}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[25] <= -0.7764982879161835) {
                            if (input[19] <= 2.0419344902038574) {
                                if (input[10] <= 9.21915066242218) {
                                    memcpy(var41, (double[]){0.8417304850194812, 0.15826951498051867}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -2.481018543243408) {
                                    memcpy(var41, (double[]){0.6256752462662855, 0.37432475373371454}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.02217652014470489, 0.9778234798552952}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 2.9215465784072876) {
                                if (input[4] <= -0.6868961155414581) {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[18] <= 0.9465560615062714) {
                    if (input[16] <= 0.10812746360898018) {
                        if (input[15] <= -1.2601685523986816) {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[10] <= -1.2502417862415314) {
                                memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[3] <= -2.874605894088745) {
                            memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[12] <= -0.5102142989635468) {
                                if (input[23] <= 3.967540979385376) {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -0.04066704213619232) {
                                    memcpy(var41, (double[]){0.7033044529518437, 0.29669554704815626}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.3093254335616862, 0.6906745664383139}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[16] <= 0.13107027858495712) {
                if (input[6] <= 3.339384078979492) {
                    if (input[7] <= 0.271743044257164) {
                        if (input[15] <= -0.07477757707238197) {
                            if (input[3] <= 0.11164714768528938) {
                                if (input[4] <= -0.36095380783081055) {
                                    memcpy(var41, (double[]){0.07989288105333632, 0.9201071189466637}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.8708736308675602, 0.1291263691324398}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= 0.6327987313270569) {
                                    memcpy(var41, (double[]){0.13190862196020633, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[22] <= -0.17452654242515564) {
                                if (input[21] <= 2.751797080039978) {
                                    memcpy(var41, (double[]){0.10355661569681533, 0.8964433843031847}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.7848008768724881, 0.21519912312751185}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 0.08749432489275932) {
                                    memcpy(var41, (double[]){0.9682966870307076, 0.03170331296929244}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.10097222683080596, 0.899027773169194}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[23] <= 3.2154037952423096) {
                            if (input[25] <= 0.41767239570617676) {
                                if (input[21] <= -0.39203914999961853) {
                                    memcpy(var41, (double[]){0.8622673276587784, 0.1377326723412216}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.4720675687322246, 0.5279324312677754}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -1.0370630025863647) {
                                    memcpy(var41, (double[]){0.33621337340345603, 0.663786626596544}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.989946231970641, 0.010053768029358947}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= 0.30337128043174744) {
                                memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[18] <= 0.5210090577602386) {
                        if (input[12] <= -1.30089271068573) {
                            if (input[12] <= -1.519369661808014) {
                                memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[6] <= 3.7447391748428345) {
                                if (input[3] <= 0.3036765307188034) {
                                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[4] <= 0.10102605447173119) {
                            if (input[9] <= -0.6248595714569092) {
                                memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= 0.054211853072047234) {
                                    memcpy(var41, (double[]){0.015743183817062446, 0.9842568161829376}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[6] <= 3.6698219776153564) {
                    if (input[19] <= 3.3027788400650024) {
                        if (input[16] <= 0.49012529850006104) {
                            if (input[15] <= -1.195526123046875) {
                                if (input[26] <= -0.4765034019947052) {
                                    memcpy(var41, (double[]){0.35359964881474987, 0.6464003511852502}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.9332426612263401, 0.06675733877365975}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= 3.4228460788726807) {
                                    memcpy(var41, (double[]){0.9803486781489723, 0.019651321851027654}, 2 * sizeof(double));
                                } else {
                                    memcpy(var41, (double[]){0.10838631547078414, 0.8916136845292159}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var41, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    memcpy(var41, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var20, var41, 2, var19);
    double var42[2];
    if (input[4] <= 2.132915735244751) {
        if (input[19] <= 2.6315568685531616) {
            if (input[7] <= -0.45415911078453064) {
                if (input[21] <= 1.4170273542404175) {
                    if (input[3] <= 0.4721921235322952) {
                        if (input[25] <= -0.44283296167850494) {
                            if (input[27] <= 1.7013209462165833) {
                                if (input[17] <= 1.5474534630775452) {
                                    memcpy(var42, (double[]){0.06601025187152042, 0.9339897481284796}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.33621337340345636, 0.6637866265965436}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -0.354159340262413) {
                                    memcpy(var42, (double[]){0.918330560177482, 0.08166943982251801}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.35780483372705807, 0.642195166272942}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[1] <= -0.0348667788784951) {
                                if (input[2] <= 0.18064934015274048) {
                                    memcpy(var42, (double[]){0.4317414375301495, 0.5682585624698505}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.9857115132696134, 0.014288486730386673}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= 0.011122340336441994) {
                                    memcpy(var42, (double[]){0.19062832800851973, 0.8093716719914803}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.6213679609154024, 0.37863203908459764}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[10] <= -0.23374495655298233) {
                            if (input[1] <= 1.9259519577026367) {
                                if (input[22] <= 2.5423378944396973) {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[7] <= -1.6055901050567627) {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[4] <= -0.04551103513222188) {
                                if (input[14] <= -0.9602383971214294) {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.0798928810533363, 0.9201071189466637}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= -2.7465319633483887) {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[3] <= 2.327169895172119) {
                        if (input[19] <= -3.1896477937698364) {
                            if (input[26] <= 0.8011354207992554) {
                                if (input[17] <= 0.4081808626651764) {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= 0.0184137225151062) {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[11] <= -0.39096982777118683) {
                                if (input[2] <= 0.08142785355448723) {
                                    memcpy(var42, (double[]){0.13190862196020633, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[8] <= 1.44291752576828) {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[23] <= -0.47863753139972687) {
                            memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[12] <= -1.3425073623657227) {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[8] <= 0.9104553759098053) {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[6] <= 3.5534329414367676) {
                    if (input[3] <= -2.4409068822860718) {
                        if (input[21] <= 2.0360938906669617) {
                            if (input[15] <= -0.18727219104766846) {
                                if (input[1] <= -0.7006736695766449) {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.013040944193501384, 0.9869590558064987}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= -3.645025849342346) {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= -0.14194919308647513) {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[2] <= -0.6136895418167114) {
                            if (input[4] <= 0.0969175361096859) {
                                if (input[3] <= 0.034574126824736595) {
                                    memcpy(var42, (double[]){0.8337332392378265, 0.16626676076217356}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.2669073791097748, 0.7330926208902252}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= -2.8079038858413696) {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= -0.25843895971775055) {
                                if (input[0] <= -1.3492391705513) {
                                    memcpy(var42, (double[]){0.20282647697585848, 0.7971735230241416}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.7959230813651328, 0.2040769186348672}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.19116606563329697) {
                                    memcpy(var42, (double[]){0.9336473872973103, 0.06635261270268962}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.9878260510107066, 0.012173948989293413}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[27] <= 1.97614586353302) {
                        if (input[24] <= 2.9390968084335327) {
                            if (input[0] <= 0.6634433567523956) {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[21] <= 0.8982999622821808) {
                                if (input[16] <= 0.9168615937232971) {
                                    memcpy(var42, (double[]){0.005124534783853416, 0.9948754652161466}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[10] <= -3.462565779685974) {
                if (input[20] <= 3.443879246711731) {
                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            } else {
                if (input[7] <= 0.9851296544075012) {
                    if (input[21] <= -2.9623502492904663) {
                        if (input[23] <= -0.19845621287822723) {
                            memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[3] <= 2.512667655944824) {
                            if (input[5] <= -0.33511635661125183) {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= 0.8921980857849121) {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[12] <= 1.3416378498077393) {
                                if (input[4] <= -0.46138420701026917) {
                                    memcpy(var42, (double[]){0.02284328739152629, 0.9771567126084737}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.0008206905721451175, 0.9991793094278548}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.3030206337571144) {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        }
    } else {
        if (input[22] <= 1.788937270641327) {
            if (input[10] <= 2.0135703086853027) {
                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
            }
        } else {
            if (input[1] <= -1.2444740533828735) {
                if (input[4] <= 4.348775744438171) {
                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            } else {
                if (input[3] <= 0.5270576775074005) {
                    if (input[25] <= 0.9049994051456451) {
                        if (input[22] <= 3.3622967004776) {
                            if (input[4] <= 3.4042733907699585) {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[15] <= 0.12334726005792618) {
                                    memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.1189961774970916, 0.8810038225029084}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= -0.04204430337995291) {
                                if (input[13] <= -0.6159168779850006) {
                                    memcpy(var42, (double[]){0.05162096561005502, 0.9483790343899451}, 2 * sizeof(double));
                                } else {
                                    memcpy(var42, (double[]){0.018860351116619038, 0.9811396488833809}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[21] <= -1.2421449422836304) {
                        if (input[25] <= -2.0496950149536133) {
                            if (input[18] <= 2.827152132987976) {
                                memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[19] <= 2.1235339641571045) {
                                memcpy(var42, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var42, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var19, var42, 2, var18);
    double var43[2];
    if (input[7] <= -0.4374717026948929) {
        if (input[16] <= -2.2825136184692383) {
            if (input[10] <= -2.8545923233032227) {
                memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[18] <= 3.093301773071289) {
                    if (input[5] <= -0.5905506312847137) {
                        memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[2] <= -1.9166094064712524) {
                            if (input[16] <= -2.8302732706069946) {
                                if (input[23] <= -0.37526966631412506) {
                                    memcpy(var43, (double[]){0.02284328739152629, 0.9771567126084737}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.002049203787020176, 0.9979507962129799}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 0.3193524032831192) {
                                    memcpy(var43, (double[]){0.4871013388483728, 0.5128986611516273}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.016306328191424756, 0.9836936718085753}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= -2.518824577331543) {
                                memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[7] <= -2.0227752327919006) {
                        memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[15] <= -1.5011085271835327) {
                if (input[23] <= 0.0014790112618356943) {
                    if (input[1] <= -1.8823937773704529) {
                        if (input[17] <= -0.9894151985645294) {
                            memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[8] <= -2.3494391441345215) {
                                memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[21] <= 0.8149925172328949) {
                                    memcpy(var43, (double[]){0.031809498422853084, 0.9681905015771469}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[15] <= -1.9779513478279114) {
                            if (input[7] <= -1.230123519897461) {
                                if (input[9] <= 0.5844511836767197) {
                                    memcpy(var43, (double[]){0.2330729166666667, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= -0.21583341807127) {
                                    memcpy(var43, (double[]){0.9538437426533971, 0.04615625734660295}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.6950556562257313, 0.30494434377426866}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= -0.04249889403581619) {
                                if (input[17] <= 1.2957537174224854) {
                                    memcpy(var43, (double[]){0.091983556012333, 0.9080164439876669}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= -1.5760573744773865) {
                                    memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            } else {
                if (input[18] <= 1.8049618601799011) {
                    if (input[27] <= -0.7425821721553802) {
                        if (input[18] <= -2.1229394674301147) {
                            if (input[24] <= 1.259266436100006) {
                                if (input[27] <= -3.135175347328186) {
                                    memcpy(var43, (double[]){0.27529990772070134, 0.7247000922792987}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.8939932508436446, 0.10600674915635545}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 1.8417111039161682) {
                                    memcpy(var43, (double[]){0.28836085380588, 0.71163914619412}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.019229736262555728, 0.9807702637374442}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -1.0966242551803589) {
                                if (input[13] <= 1.211450457572937) {
                                    memcpy(var43, (double[]){0.05762263969634349, 0.9423773603036566}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.23307291666666663, 0.7669270833333333}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.27190180122852325) {
                                    memcpy(var43, (double[]){0.5144326001580088, 0.4855673998419912}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.2346655838505714, 0.7653344161494285}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= -3.0796984434127808) {
                            memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[16] <= 0.475786030292511) {
                                if (input[20] <= 2.2594377994537354) {
                                    memcpy(var43, (double[]){0.06436080556115684, 0.9356391944388432}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.6309234745829091, 0.3690765254170909}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 3.440388321876526) {
                                    memcpy(var43, (double[]){0.3268655047763382, 0.6731344952236618}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.0047260726072607265, 0.9952739273927392}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[2] <= -1.9823790788650513) {
                        memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[16] <= 0.11730458959937096) {
            if (input[4] <= 3.6380022764205933) {
                if (input[6] <= 3.774839758872986) {
                    if (input[2] <= -0.5870414674282074) {
                        if (input[16] <= -1.1657721996307373) {
                            if (input[3] <= 1.8111725449562073) {
                                if (input[16] <= -1.231159269809723) {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.7085601187530925, 0.29143988124690745}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[21] <= 0.9242177903652191) {
                                if (input[9] <= -1.6348933577537537) {
                                    memcpy(var43, (double[]){0.7937915742793791, 0.2062084257206209}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.21907190209076996, 0.7809280979092301}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -0.22770662605762482) {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[25] <= 0.4527950584888458) {
                            if (input[4] <= -0.16694052517414093) {
                                if (input[9] <= 2.028526544570923) {
                                    memcpy(var43, (double[]){0.2062979840068083, 0.7937020159931916}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= -0.17062770575284958) {
                                    memcpy(var43, (double[]){0.5397995970008089, 0.460200402999191}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.9709551753045023, 0.02904482469549772}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[4] <= -0.31941214203834534) {
                                if (input[15] <= -1.3323665857315063) {
                                    memcpy(var43, (double[]){0.2651851851851852, 0.7348148148148147}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.9780431043205505, 0.02195689567944954}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 2.5696991682052612) {
                                    memcpy(var43, (double[]){0.998345059341845, 0.0016549406581550018}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[14] <= -1.1289026141166687) {
                        if (input[20] <= 0.06392501853406429) {
                            memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[22] <= 2.904247522354126) {
                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[7] <= -0.4291279911994934) {
                        memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[26] <= -1.448298156261444) {
                            if (input[21] <= -0.6160434782505035) {
                                memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[20] <= -0.4745969623327255) {
                                if (input[12] <= 1.8410136699676514) {
                                    memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.4827178418636322) {
                                    memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[6] <= 3.774170756340027) {
                if (input[22] <= 2.9809741973876953) {
                    if (input[19] <= 3.376481533050537) {
                        if (input[21] <= 6.654656410217285) {
                            if (input[7] <= -0.24556653946638107) {
                                if (input[19] <= 0.24937725067138672) {
                                    memcpy(var43, (double[]){0.9229219011725296, 0.07707809882747045}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.29847546450690804, 0.701524535493092}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= -1.0796734690666199) {
                                    memcpy(var43, (double[]){0.906228109278482, 0.09377189072151805}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.9926219066835488, 0.007378093316451252}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[26] <= -0.5061012208461761) {
                        if (input[26] <= -0.9673337340354919) {
                            memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[11] <= -2.170561969280243) {
                                memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[6] <= -0.5723585188388824) {
                            memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[4] <= 3.2476933002471924) {
                                memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[26] <= -0.23725442588329315) {
                                    memcpy(var43, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[2] <= 1.093487024307251) {
                    memcpy(var43, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    memcpy(var43, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var18, var43, 2, var17);
    double var44[2];
    if (input[17] <= -1.3603411316871643) {
        if (input[23] <= -0.47183701395988464) {
            if (input[24] <= -0.06372627860400826) {
                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
            }
        } else {
            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
        }
    } else {
        if (input[19] <= 1.4602088332176208) {
            if (input[25] <= -0.4603942930698395) {
                if (input[19] <= 0.4310019910335541) {
                    if (input[7] <= -1.1383427381515503) {
                        if (input[21] <= 1.4203596115112305) {
                            if (input[20] <= 1.2637090682983398) {
                                if (input[17] <= 1.5474534630775452) {
                                    memcpy(var44, (double[]){0.023641970545111298, 0.9763580294548887}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.2004114592809258, 0.7995885407190743}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= 0.15273018553853035) {
                                    memcpy(var44, (double[]){0.10602302595046832, 0.8939769740495317}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.4476398874648328, 0.5523601125351673}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= 1.6711409091949463) {
                                if (input[10] <= 1.6820279359817505) {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.28836085380588, 0.7116391461941199}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[21] <= 1.2259756922721863) {
                            if (input[27] <= 1.424387514591217) {
                                if (input[18] <= 0.8836745321750641) {
                                    memcpy(var44, (double[]){0.11616238126432966, 0.8838376187356703}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.728252663367167, 0.271747336632833}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 0.1125006303191185) {
                                    memcpy(var44, (double[]){0.8542491515837105, 0.14575084841628955}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.32927470217238974, 0.6707252978276104}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[19] <= -3.537103772163391) {
                                if (input[20] <= 4.168045520782471) {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= 2.7407275438308716) {
                                    memcpy(var44, (double[]){0.9618671500712159, 0.038132849928784164}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[5] <= 1.998931109905243) {
                        if (input[6] <= -0.07469495758414268) {
                            if (input[10] <= 15.680292129516602) {
                                if (input[9] <= -0.6084806323051453) {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[6] <= 2.0370306968688965) {
                            if (input[20] <= 1.1731882691383362) {
                                memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[20] <= 1.4294081330299377) {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[18] <= 1.3209204077720642) {
                                memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[2] <= 0.04117227531969547) {
                    if (input[2] <= -0.5348793268203735) {
                        if (input[17] <= 1.4216036200523376) {
                            if (input[21] <= -0.7237877249717712) {
                                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[15] <= -2.281854748725891) {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.12500317428070795, 0.8749968257192919}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[22] <= 3.286956489086151) {
                                if (input[27] <= 5.688039064407349) {
                                    memcpy(var44, (double[]){0.9451191104761314, 0.054880889523868624}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[4] <= 3.712412118911743) {
                            if (input[7] <= 0.44696080684661865) {
                                if (input[3] <= -2.420005679130554) {
                                    memcpy(var44, (double[]){0.0029136485716611074, 0.9970863514283389}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.5303644499443453, 0.46963555005565477}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -1.2828189134597778) {
                                    memcpy(var44, (double[]){0.14444803098773404, 0.855551969012266}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.9196030100652028, 0.08039698993479714}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= 0.9317898340523243) {
                                if (input[24] <= 0.04669142700731754) {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[24] <= 2.9249579906463623) {
                        if (input[4] <= 3.390121817588806) {
                            if (input[16] <= 0.14311525225639343) {
                                if (input[15] <= 0.20394042134284973) {
                                    memcpy(var44, (double[]){0.9213795289779508, 0.07862047102204928}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.6978557504873295, 0.30214424951267044}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= -2.476177453994751) {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.9927568312058833, 0.007243168794116666}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 0.21223397552967072) {
                                if (input[27] <= 0.8684117794036865) {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[23] <= -0.3154251128435135) {
                            if (input[10] <= -1.69025719165802) {
                                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= -0.09663713350892067) {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.02088133220566363, 0.9791186677943364}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= 0.3719698041677475) {
                                if (input[6] <= 3.813636064529419) {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= 0.05843227915465832) {
                                    memcpy(var44, (double[]){0.3780359028511088, 0.6219640971488912}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[22] <= 2.356067657470703) {
                if (input[3] <= 1.9156783819198608) {
                    if (input[15] <= 0.39367012679576874) {
                        if (input[11] <= -2.7979965209960938) {
                            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[23] <= 1.6322432160377502) {
                            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[24] <= 1.3414064049720764) {
                                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[10] <= -1.9658136367797852) {
                        if (input[19] <= 2.7092080116271973) {
                            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[26] <= 1.062582790851593) {
                                if (input[6] <= -0.14961205422878265) {
                                    memcpy(var44, (double[]){0.04466625077978789, 0.9553337492202121}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[25] <= 0.4484047144651413) {
                            if (input[21] <= -2.542110562324524) {
                                if (input[19] <= 3.009283661842346) {
                                    memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= 1.599709928035736) {
                                    memcpy(var44, (double[]){0.0025761079182937178, 0.9974238920817062}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.06594797206381754, 0.9340520279361825}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[19] <= 2.939529299736023) {
                                memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[23] <= -0.14949248731136322) {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[3] <= 1.515943706035614) {
                    if (input[7] <= -1.7808078527450562) {
                        if (input[5] <= 1.9691980481147766) {
                            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[2] <= -1.723269283771515) {
                            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[6] <= 1.6691341996192932) {
                        memcpy(var44, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var44, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var17, var44, 2, var16);
    double var45[2];
    if (input[2] <= -0.47931529581546783) {
        if (input[5] <= 2.10975444316864) {
            if (input[24] <= 0.28503210842609406) {
                if (input[16] <= -3.11132276058197) {
                    if (input[27] <= 2.1518651247024536) {
                        if (input[0] <= 1.7471303343772888) {
                            if (input[21] <= -0.27096572518348694) {
                                if (input[2] <= -3.3941590785980225) {
                                    memcpy(var45, (double[]){0.006163911845730029, 0.99383608815427}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[14] <= 1.9824870228767395) {
                                    memcpy(var45, (double[]){0.0018899100972934117, 0.9981100899027066}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[17] <= 1.5408297777175903) {
                        if (input[7] <= 0.4970230311155319) {
                            if (input[13] <= 1.796618640422821) {
                                if (input[5] <= 0.0473592896014452) {
                                    memcpy(var45, (double[]){0.06256082676001043, 0.9374391732399896}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.15696259960532188) {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[22] <= 4.189650774002075) {
                                if (input[7] <= 2.240856885910034) {
                                    memcpy(var45, (double[]){0.8719175401209064, 0.12808245987909364}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.154932901263237) {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.03659783275403804, 0.9634021672459621}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[2] <= -2.75063693523407) {
                            if (input[7] <= -1.1758894324302673) {
                                if (input[11] <= -1.7686465382575989) {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.0611408402595924, 0.9388591597404077}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -4.819532871246338) {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[20] <= -0.8397486209869385) {
                                if (input[1] <= 0.3032655268907547) {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= -0.4837528020143509) {
                                    memcpy(var45, (double[]){0.8980968858131488, 0.10190311418685118}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[23] <= 1.504393458366394) {
                    if (input[19] <= 0.25727397203445435) {
                        if (input[6] <= 2.9072728753089905) {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[18] <= -2.045434296131134) {
                        if (input[5] <= 1.9773070216178894) {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[6] <= 1.6142842173576355) {
                                memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[6] <= 1.9293373227119446) {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[16] <= -2.9013960361480713) {
                                memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[10] <= 1.0171934571117163) {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[19] <= 0.15724875777959824) {
                if (input[26] <= -0.8588084578514099) {
                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[4] <= 2.0174208283424377) {
                        if (input[5] <= 4.007266163825989) {
                            if (input[24] <= 0.7940308228135109) {
                                memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[7] <= 0.1966497227549553) {
                    if (input[20] <= 1.1946677565574646) {
                        if (input[12] <= 2.839765429496765) {
                            if (input[13] <= 2.2585935592651367) {
                                if (input[17] <= 2.5476287603378296) {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.05729833546734956, 0.9427016645326505}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -0.43738865852355957) {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[0] <= -0.21759307384490967) {
                                memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[6] <= 1.7795031070709229) {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[6] <= 2.0577666759490967) {
                                if (input[4] <= 2.132002830505371) {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        }
    } else {
        if (input[24] <= 3.03470242023468) {
            if (input[25] <= -0.46917495131492615) {
                if (input[24] <= 0.4264206290245056) {
                    if (input[27] <= 0.8761434257030487) {
                        if (input[20] <= 1.4125313758850098) {
                            if (input[16] <= 0.43965110182762146) {
                                if (input[21] <= -2.417704939842224) {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.048269766227428776, 0.9517302337725713}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -0.8160113096237183) {
                                    memcpy(var45, (double[]){0.06200286401020547, 0.9379971359897944}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.4635853943136862, 0.5364146056863138}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[19] <= -2.8711464405059814) {
                                if (input[21] <= 2.7484647035598755) {
                                    memcpy(var45, (double[]){0.005596373299984368, 0.9944036267000156}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[7] <= -0.8671724200248718) {
                                    memcpy(var45, (double[]){0.29389382606656056, 0.7061061739334393}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.6283178860185366, 0.37168211398146334}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[7] <= -1.0882805585861206) {
                            if (input[17] <= 0.547278106212616) {
                                if (input[10] <= 2.967082977294922) {
                                    memcpy(var45, (double[]){0.0397925157465728, 0.9602074842534272}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= 0.20585733279585838) {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[19] <= -3.127790093421936) {
                                if (input[10] <= 1.9033478498458862) {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= 0.5619551241397858) {
                                    memcpy(var45, (double[]){0.38416244772176966, 0.6158375522782303}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.8895452414439756, 0.11045475855602441}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[1] <= -0.9586302936077118) {
                        if (input[15] <= -0.5994726121425629) {
                            memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[3] <= 2.847086191177368) {
                    if (input[3] <= -2.422618269920349) {
                        if (input[24] <= 0.20760503690689802) {
                            memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[1] <= -1.4205120205879211) {
                            if (input[19] <= -0.12703345343470573) {
                                if (input[27] <= 2.7816429138183594) {
                                    memcpy(var45, (double[]){0.8748406289842755, 0.12515937101572458}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= 0.26569632440805435) {
                                    memcpy(var45, (double[]){0.050751346753614986, 0.9492486532463851}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 0.18480120599269867) {
                                if (input[1] <= 2.501125454902649) {
                                    memcpy(var45, (double[]){0.9781866611589682, 0.02181333884103172}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.02688495043556624, 0.9731150495644338}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= 0.41767239570617676) {
                                    memcpy(var45, (double[]){0.45430582831492367, 0.5456941716850763}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.9699909922027531, 0.03000900779724697}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[21] <= 4.932599782943726) {
                        memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[24] <= -0.14115333557128906) {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[8] <= -1.4722172021865845) {
                memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[6] <= 3.4310237169265747) {
                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[27] <= 1.9030466675758362) {
                        if (input[6] <= 3.824338436126709) {
                            if (input[0] <= 0.6899618804454803) {
                                if (input[27] <= -0.5703773200511932) {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.475424587726593) {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= 4.111297607421875) {
                                if (input[6] <= 4.101264238357544) {
                                    memcpy(var45, (double[]){0.02688495043556624, 0.9731150495644337}, 2 * sizeof(double));
                                } else {
                                    memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var45, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var45, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var16, var45, 2, var15);
    double var46[2];
    if (input[7] <= -0.45415911078453064) {
        if (input[25] <= -0.6008849442005157) {
            if (input[27] <= 1.0476454496383667) {
                if (input[18] <= 2.3533471822738647) {
                    if (input[24] <= 2.005932569503784) {
                        if (input[13] <= 2.2072629928588867) {
                            if (input[27] <= -1.5016892552375793) {
                                if (input[1] <= 0.3625258207321167) {
                                    memcpy(var46, (double[]){0.2511289403305712, 0.7488710596694288}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0995135510771369, 0.9004864489228631}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= 0.39269983768463135) {
                                    memcpy(var46, (double[]){0.03837976776326856, 0.9616202322367313}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.09937720598725852, 0.9006227940127414}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 1.6504948735237122) {
                                if (input[12] <= -0.3229483440518379) {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.8794268167860798, 0.12057318321392015}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= 1.150195300579071) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[13] <= -3.0387184619903564) {
                            if (input[16] <= 0.16605806350708008) {
                                memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[20] <= -0.7476935982704163) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -0.4833620637655258) {
                                if (input[8] <= 1.5195308327674866) {
                                    memcpy(var46, (double[]){0.002130614188224084, 0.997869385811776}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[26] <= -0.15586045011878014) {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[1] <= 0.4200431555509567) {
                        if (input[20] <= -0.5497752726078033) {
                            if (input[25] <= -1.7335909605026245) {
                                memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[2] <= -3.6300227642059326) {
                                memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[2] <= -2.2482926845550537) {
                            memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[21] <= -2.5239681005477905) {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[18] <= 2.2129606008529663) {
                    if (input[25] <= -1.3121190071105957) {
                        if (input[18] <= 1.1176522970199585) {
                            if (input[11] <= 1.4221152067184448) {
                                if (input[14] <= 2.4384738206863403) {
                                    memcpy(var46, (double[]){0.019143215082347915, 0.980856784917652}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[16] <= -2.1683731079101562) {
                                if (input[15] <= -1.4280709624290466) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -0.15951893478631973) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[15] <= -0.9134500920772552) {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[22] <= -0.31411366164684296) {
                                if (input[5] <= -0.32565583288669586) {
                                    memcpy(var46, (double[]){0.52703426124197, 0.47296573875803}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.13190862196020636, 0.8680913780397937}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -0.36538077890872955) {
                                    memcpy(var46, (double[]){0.8836887835703001, 0.11631121642969977}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.26425164660458783, 0.7357483533954122}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[6] <= 1.7587671279907227) {
                        if (input[15] <= -3.5872957706451416) {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[5] <= 1.890810787677765) {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[5] <= 3.7058807611465454) {
                if (input[1] <= -0.6414133906364441) {
                    if (input[16] <= 0.003737666644155979) {
                        if (input[1] <= -1.146868884563446) {
                            if (input[26] <= -0.32851434499025345) {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[14] <= 0.048357011284679174) {
                                    memcpy(var46, (double[]){0.022015866182891586, 0.9779841338171085}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[5] <= -0.5054058730602264) {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[1] <= -1.7325000762939453) {
                            if (input[10] <= 1.0469361245632172) {
                                if (input[14] <= -2.783338050590828) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[0] <= 1.42843759059906) {
                                if (input[27] <= 0.41927342116832733) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.6950556562257314, 0.30494434377426866}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.4487152546644211) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[23] <= -0.021642749663442373) {
                        if (input[27] <= -2.0555564165115356) {
                            if (input[20] <= -0.15700707584619522) {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[1] <= 1.6052491068840027) {
                                    memcpy(var46, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[18] <= 0.9684914648532867) {
                                if (input[2] <= 0.5094977021217346) {
                                    memcpy(var46, (double[]){0.11372299872935195, 0.886277001270648}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.5701015194744874, 0.42989848052551255}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[26] <= -0.08679889515042305) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[19] <= -0.45737990736961365) {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[11] <= -1.4359498620033264) {
                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        }
    } else {
        if (input[5] <= 3.540997266769409) {
            if (input[2] <= 0.03436851687729359) {
                if (input[25] <= 0.8479250371456146) {
                    if (input[18] <= 0.6570086181163788) {
                        if (input[19] <= 0.15461651235818863) {
                            if (input[4] <= 3.8174076080322266) {
                                if (input[3] <= -2.4317625761032104) {
                                    memcpy(var46, (double[]){0.006163911845730029, 0.9938360881542699}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.8096930533117933, 0.19030694668820655}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= 0.005452541867271066) {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -1.3666388988494873) {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[10] <= -2.094406485557556) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.1398351896601475, 0.8601648103398526}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[24] <= 2.5122381448745728) {
                            if (input[14] <= 2.393553137779236) {
                                if (input[26] <= -1.4606305956840515) {
                                    memcpy(var46, (double[]){0.09198355601233299, 0.9080164439876669}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.8744996575603075, 0.12550034243969252}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[10] <= -0.35096575319767) {
                                memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[16] <= -0.6117032766342163) {
                        if (input[25] <= 0.9708543717861176) {
                            if (input[7] <= 0.8099118769168854) {
                                memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[26] <= -0.9673337638378143) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[6] <= 3.6952402591705322) {
                            if (input[12] <= -1.5297733545303345) {
                                if (input[26] <= 4.902898669242859) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[27] <= -3.2153033018112183) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -0.3279316574335098) {
                                memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[6] <= 3.7186518907546997) {
                    if (input[3] <= -2.5467188358306885) {
                        memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[25] <= -0.3023422956466675) {
                            if (input[4] <= 3.5047037601470947) {
                                if (input[3] <= 0.22660351544618607) {
                                    memcpy(var46, (double[]){0.840965547035317, 0.15903445296468294}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.41490066225165567, 0.5850993377483443}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= -0.5680120289325714) {
                                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[19] <= 2.693414568901062) {
                                if (input[16] <= -0.07197361439466476) {
                                    memcpy(var46, (double[]){0.8237120730292941, 0.17628792697070594}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.9929819365293356, 0.007018063470664454}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[11] <= -0.8353096544742584) {
                                    memcpy(var46, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                } else {
                                    memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[6] <= 4.090561628341675) {
                        if (input[1] <= 0.691943347454071) {
                            memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[12] <= 3.9633610248565674) {
                if (input[20] <= 0.15291155874729156) {
                    if (input[7] <= 0.21333712339401245) {
                        memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[11] <= 0.13598591834306717) {
                            memcpy(var46, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            } else {
                if (input[5] <= 3.793728470802307) {
                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    memcpy(var46, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var15, var46, 2, var14);
    double var47[2];
    if (input[3] <= 1.4440959692001343) {
        if (input[25] <= -0.24087762087583542) {
            if (input[19] <= 0.4323181211948395) {
                if (input[2] <= 0.3722885549068451) {
                    if (input[25] <= -0.6623496115207672) {
                        if (input[5] <= 3.8531947135925293) {
                            if (input[18] <= 2.306551694869995) {
                                if (input[23] <= 0.019160357769578695) {
                                    memcpy(var47, (double[]){0.04432651858243861, 0.9556734814175615}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.8489937187540059, 0.15100628124599416}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= 1.5694937109947205) {
                                    memcpy(var47, (double[]){0.9364651313305647, 0.06353486866943535}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.43174143753014954, 0.5682585624698504}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[1] <= -0.6414133906364441) {
                            if (input[19] <= -0.1862589195370674) {
                                if (input[25] <= -0.5921042859554291) {
                                    memcpy(var47, (double[]){0.357804833727058, 0.642195166272942}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.9600135777325187, 0.03998642226748134}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -1.5379950404167175) {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.1848198594024605, 0.8151801405975395}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -1.2095854878425598) {
                                if (input[18] <= -2.8029372692108154) {
                                    memcpy(var47, (double[]){0.5486590038314176, 0.4513409961685824}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 0.15083681792020798) {
                                    memcpy(var47, (double[]){0.20356938176087122, 0.7964306182391288}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.06601025187151974, 0.9339897481284803}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[21] <= 2.770680069923401) {
                        if (input[7] <= -0.6377205848693848) {
                            if (input[6] <= 4.1119667291641235) {
                                if (input[5] <= 3.6504690647125244) {
                                    memcpy(var47, (double[]){0.19428335643133607, 0.8057166435686639}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[25] <= -0.5130783021450043) {
                                if (input[20] <= -0.2659388780593872) {
                                    memcpy(var47, (double[]){0.29434565059080536, 0.7056543494091947}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.6184409414813214, 0.3815590585186786}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= 3.58824360370636) {
                                    memcpy(var47, (double[]){0.869245497682937, 0.13075450231706295}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[7] <= -1.225951611995697) {
                            memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[4] <= 1.990943729877472) {
                    if (input[0] <= -1.6586222052574158) {
                        if (input[13] <= -0.025615621358156204) {
                            memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[19] <= 0.8653220236301422) {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[15] <= -2.8997355699539185) {
                            memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[6] <= 2.084522843360901) {
                        memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[13] <= 2.8437618017196655) {
                            if (input[16] <= -2.842318296432495) {
                                memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[24] <= 3.617761731147766) {
                if (input[2] <= -0.5042624175548553) {
                    if (input[20] <= 0.4827754497528076) {
                        if (input[22] <= 3.367380976676941) {
                            if (input[19] <= 0.21384197473526) {
                                if (input[17] <= -0.671478658914566) {
                                    memcpy(var47, (double[]){0.3970312233407269, 0.6029687766592732}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.9728708949380498, 0.027129105061950157}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= 1.0970433950424194) {
                                    memcpy(var47, (double[]){0.14305327868852466, 0.8569467213114753}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.7225997443315617, 0.2774002556684384}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= 1.1895503997802734) {
                                if (input[4] <= 3.680000424385071) {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[22] <= 3.3622967004776) {
                        if (input[19] <= -1.9261713027954102) {
                            if (input[16] <= -0.2732967883348465) {
                                if (input[19] <= -2.86719810962677) {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= 1.148640215396881) {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.2255519640607024, 0.7744480359392977}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= 0.08174322918057442) {
                                if (input[7] <= 0.17996230721473694) {
                                    memcpy(var47, (double[]){0.5615807183853251, 0.4384192816146749}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.9436535025231567, 0.05634649747684335}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= -0.7918915450572968) {
                                    memcpy(var47, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.9954976800439617, 0.004502319956038284}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[11] <= -0.8665697574615479) {
                            if (input[19] <= 0.1440875418484211) {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[7] <= 0.5095385760068893) {
                                    memcpy(var47, (double[]){0.0855129583184044, 0.9144870416815956}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.6802388707926168, 0.31976112920738325}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[19] <= -0.1165044829249382) {
                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[6] <= 3.5166432857513428) {
                        memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[13] <= -3.1773109436035156) {
                            if (input[13] <= -3.29023814201355) {
                                if (input[16] <= -0.1654655747115612) {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[7] <= 0.6138348579406738) {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= 3.726009726524353) {
                                if (input[19] <= 0.23753216117620468) {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (input[5] <= 2.07731831073761) {
            if (input[21] <= -2.3603153228759766) {
                if (input[19] <= 2.9553226232528687) {
                    if (input[15] <= -0.7757701277732849) {
                        memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[7] <= -0.3874095007777214) {
                        if (input[21] <= -3.8261553049087524) {
                            memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[22] <= -0.13801202550530434) {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[12] <= -0.7494985461235046) {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[4] <= -0.024055451154708862) {
                            memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[19] <= 2.1445919275283813) {
                    if (input[4] <= -0.4381026178598404) {
                        if (input[15] <= 0.17539701238274574) {
                            if (input[18] <= -0.3856547027826309) {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[26] <= -0.37044458091259) {
                            if (input[4] <= 1.9813570976257324) {
                                if (input[6] <= -0.5757030248641968) {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -2.321433186531067) {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[9] <= -0.3573371022939682) {
                                if (input[3] <= 2.220051407814026) {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[20] <= 1.7209157347679138) {
                        if (input[21] <= -2.0844752192497253) {
                            if (input[15] <= 0.4297691434621811) {
                                memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[6] <= -0.3957682251930237) {
                            if (input[27] <= 0.7960154712200165) {
                                if (input[19] <= 2.532847762107849) {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.07061143984220908, 0.9293885601577909}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= 2.7935270071029663) {
                                if (input[7] <= -1.1633738279342651) {
                                    memcpy(var47, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 2.3499069213867188) {
                                    memcpy(var47, (double[]){0.31311953352769684, 0.6868804664723033}, 2 * sizeof(double));
                                } else {
                                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[24] <= 1.2424344420433044) {
                memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[13] <= -2.3816875219345093) {
                    if (input[3] <= 1.548601746559143) {
                        memcpy(var47, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    memcpy(var47, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var14, var47, 2, var13);
    double var48[2];
    if (input[7] <= -0.49587762355804443) {
        if (input[17] <= 1.5805718302726746) {
            if (input[24] <= 2.173578977584839) {
                if (input[24] <= 0.38063767552375793) {
                    if (input[3] <= 2.4525768756866455) {
                        if (input[23] <= 4.145714521408081) {
                            if (input[25] <= -0.49551695585250854) {
                                if (input[19] <= 1.0798497796058655) {
                                    memcpy(var48, (double[]){0.0912566913076734, 0.9087433086923267}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.8489937187540059, 0.15100628124599416}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= -0.002002898108912632) {
                                    memcpy(var48, (double[]){0.7227281780159694, 0.2772718219840305}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.2951360263808738, 0.7048639736191262}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[17] <= 1.1500327587127686) {
                                if (input[0] <= -0.3905278593301773) {
                                    memcpy(var48, (double[]){0.003292438427722699, 0.9967075615722774}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= 4.0640294551849365) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= 2.873212695121765) {
                            if (input[5] <= 0.025735225761309266) {
                                if (input[18] <= -0.4558480232954025) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.006708139709189027, 0.993291860290811}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[5] <= 2.148948073387146) {
                        if (input[24] <= 0.41362832486629486) {
                            if (input[23] <= 1.1942898817360401) {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[12] <= -2.986286163330078) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= -2.4009217023849487) {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[18] <= -2.554335832595825) {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[13] <= -4.393844842910767) {
                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[18] <= 2.059412658214569) {
                        if (input[19] <= -0.11913672462105751) {
                            if (input[10] <= -1.4120765328407288) {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[17] <= 1.3023774027824402) {
                                    memcpy(var48, (double[]){0.05262884814942929, 0.9473711518505707}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[14] <= -2.558734893798828) {
                                if (input[23] <= -0.36846916377544403) {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[7] <= -1.6181056499481201) {
                if (input[4] <= 2.1616753339767456) {
                    if (input[15] <= -1.47928124666214) {
                        memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[26] <= 1.9973803162574768) {
                            if (input[15] <= 1.0677983164787292) {
                                if (input[2] <= -2.6429107189178467) {
                                    memcpy(var48, (double[]){0.036055089760052374, 0.9639449102399477}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.4122207722422661, 0.5877792277577338}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[8] <= 5.299118459224701) {
                                    memcpy(var48, (double[]){0.8096930533117933, 0.1903069466882068}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[18] <= -5.073983669281006) {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[18] <= 2.679453730583191) {
                        if (input[13] <= -2.4330180883407593) {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[3] <= 1.4623844623565674) {
                            memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[2] <= -2.50003182888031) {
                    if (input[21] <= 0.19259368628263474) {
                        if (input[2] <= -3.4593617916107178) {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[27] <= 2.2397247552871704) {
                                if (input[19] <= 0.2783319056034088) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[14] <= -0.7695375382900238) {
                            if (input[18] <= -3.436139464378357) {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[22] <= 3.8198834657669067) {
                        if (input[6] <= 2.1206434965133667) {
                            if (input[3] <= 1.8817139267921448) {
                                if (input[25] <= -2.4667766094207764) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[0] <= -1.3220623135566711) {
            if (input[1] <= 0.3694976270198822) {
                if (input[15] <= -1.8511850237846375) {
                    if (input[1] <= 0.11502691730856895) {
                        if (input[3] <= -0.10781501606106758) {
                            memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            } else {
                if (input[1] <= 1.4152675867080688) {
                    if (input[11] <= -5.082215785980225) {
                        memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[13] <= 3.023418664932251) {
                            if (input[4] <= 4.1716530323028564) {
                                if (input[24] <= 4.385972738265991) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= 0.15648111701011658) {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= 3.8691550493240356) {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[22] <= 4.419830799102783) {
                        if (input[24] <= 4.51928186416626) {
                            if (input[1] <= 2.3529746532440186) {
                                if (input[25] <= 0.4484047144651413) {
                                    memcpy(var48, (double[]){0.46221556459091256, 0.5377844354090874}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.9738414051917483, 0.026158594808251646}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= -0.3134922981262207) {
                                    memcpy(var48, (double[]){0.0509004739336493, 0.9490995260663507}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.5032330615687377, 0.49676693843126224}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[26] <= -1.0289959013462067) {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[25] <= -0.45600394904613495) {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[24] <= 3.035375714302063) {
                if (input[19] <= -2.3262722492218018) {
                    if (input[3] <= -2.455276370048523) {
                        if (input[8] <= -1.1236268877983093) {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[1] <= -1.4239978790283203) {
                        if (input[22] <= -0.06174754537642002) {
                            if (input[24] <= -0.4461485892534256) {
                                if (input[16] <= 0.5692780017852783) {
                                    memcpy(var48, (double[]){0.05729833546734956, 0.9427016645326505}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -1.7847885489463806) {
                                    memcpy(var48, (double[]){0.02949415060141703, 0.970505849398583}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.3471875865890829, 0.6528124134109172}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[17] <= 0.4280519038438797) {
                                if (input[27] <= -0.9956178665161133) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[22] <= 3.586930274963379) {
                            if (input[3] <= 2.847086191177368) {
                                if (input[5] <= 3.484234094619751) {
                                    memcpy(var48, (double[]){0.9678150496004949, 0.03218495039950507}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.09198355601233298, 0.9080164439876671}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= -0.37830087542533875) {
                                    memcpy(var48, (double[]){0.076539338654504, 0.923460661345496}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[17] <= 0.25583627820014954) {
                                if (input[4] <= 3.6380022764205933) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.0024253427998482467, 0.9975746572001517}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[6] <= 3.515305519104004) {
                    if (input[14] <= -0.5212027281522751) {
                        if (input[24] <= 3.1350209712982178) {
                            memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[20] <= -0.7829813361167908) {
                            memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[1] <= 1.1817123293876648) {
                        if (input[24] <= 3.6036229133605957) {
                            if (input[3] <= 0.10642186179757118) {
                                memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[26] <= 0.9269261062145233) {
                                memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[13] <= -2.397086676210165) {
                                    memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var48, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[7] <= -0.19967617094516754) {
                            memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var48, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    }
    add_vectors(var13, var48, 2, var12);
    double var49[2];
    if (input[6] <= 1.8463934063911438) {
        if (input[16] <= -0.38284872472286224) {
            if (input[18] <= 1.8824670314788818) {
                if (input[6] <= 0.3246399164199829) {
                    if (input[25] <= 0.8654864132404327) {
                        if (input[25] <= -0.5306396186351776) {
                            if (input[9] <= -2.2900503873825073) {
                                if (input[16] <= -2.653613567352295) {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.720919213456527, 0.27908078654347307}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= 2.0048224925994873) {
                                    memcpy(var49, (double[]){0.02945148964175893, 0.9705485103582411}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= -1.23861563205719) {
                                if (input[16] <= -3.172694683074951) {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= 3.6621968746185303) {
                                    memcpy(var49, (double[]){0.2830871394031731, 0.7169128605968269}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.006424520852774394, 0.9935754791472257}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[4] <= 4.103177547454834) {
                            if (input[1] <= 2.8636590242385864) {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[1] <= 0.20566030964255333) {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[16] <= -1.1261958479881287) {
                        if (input[7] <= -1.613933801651001) {
                            if (input[23] <= 1.5819193720817566) {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[8] <= -0.42261550575494766) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -2.438797950744629) {
                                if (input[1] <= 0.5263631045818329) {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 1.9248225688934326) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= 0.06331321969628334) {
                            memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[22] <= -0.43336357176303864) {
                    if (input[25] <= -2.317505359649658) {
                        if (input[3] <= 0.013672970468178391) {
                            memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[23] <= -0.3970313221216202) {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[25] <= -2.400921583175659) {
                        if (input[14] <= 0.7636969089508057) {
                            if (input[0] <= 0.38405822217464447) {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[16] <= -2.376005530357361) {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[27] <= -0.323667511343956) {
                            if (input[8] <= 0.13027691096067429) {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[9] <= 2.7874168157577515) {
                                if (input[20] <= -0.32730889320373535) {
                                    memcpy(var49, (double[]){0.9040404040404041, 0.09595959595959598}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= 2.5449163913726807) {
                                    memcpy(var49, (double[]){0.07061143984220909, 0.9293885601577909}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[22] <= 3.3428839445114136) {
                if (input[20] <= 0.8172421157360077) {
                    if (input[1] <= -1.364737629890442) {
                        if (input[26] <= 4.747510075569153) {
                            if (input[27] <= 2.047839403152466) {
                                if (input[19] <= 0.2467450052499771) {
                                    memcpy(var49, (double[]){0.11299903406627666, 0.8870009659337234}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.024990027921818925, 0.9750099720781812}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= -0.23645656555891037) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[24] <= 0.12075208872556686) {
                            if (input[7] <= -0.6043457388877869) {
                                if (input[15] <= -1.984667420387268) {
                                    memcpy(var49, (double[]){0.7775259678942398, 0.22247403210576014}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.1009575567730311, 0.8990424432269689}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= 3.4019908905029297) {
                                    memcpy(var49, (double[]){0.9071763065297265, 0.09282369347027344}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.26175057447252975, 0.7382494255274702}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= 3.5853519439697266) {
                                if (input[19] <= 1.6721044182777405) {
                                    memcpy(var49, (double[]){0.7850391557694456, 0.2149608442305544}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= 0.6105750799179077) {
                                    memcpy(var49, (double[]){0.019229736262555724, 0.9807702637374444}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.4769094138543517, 0.5230905861456483}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[13] <= 1.5810303688049316) {
                        if (input[19] <= -2.7132118940353394) {
                            if (input[27] <= 1.0005526840686798) {
                                if (input[26] <= -0.8168782293796539) {
                                    memcpy(var49, (double[]){0.47690941385435176, 0.5230905861456483}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.01201019860440151, 0.9879898013955986}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= -0.5234684497117996) {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.8096930533117932, 0.19030694668820677}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 2.6380746364593506) {
                                if (input[19] <= -2.193343997001648) {
                                    memcpy(var49, (double[]){0.5296852982620949, 0.4703147017379051}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.95181609947644, 0.048183900523560017}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.3698292523622513) {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.047140707298720864, 0.9528592927012791}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[6] <= -0.30078405141830444) {
                            memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[15] <= -0.9713764190673828) {
                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[11] <= -2.04552161693573) {
                        if (input[22] <= 4.191961765289307) {
                            memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[12] <= 0.7902436852455139) {
                                if (input[27] <= -0.603412538766861) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.04359827880165625, 0.9564017211983438}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[22] <= 4.215534448623657) {
                            if (input[4] <= 3.856666684150696) {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    } else {
        if (input[25] <= 1.1245160698890686) {
            if (input[13] <= 1.6118286848068237) {
                if (input[7] <= -0.8963753581047058) {
                    if (input[21] <= -2.422888398170471) {
                        memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[18] <= 2.5288305282592773) {
                            if (input[10] <= -1.3560904264450073) {
                                if (input[23] <= 2.2728519439697266) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= 1.3487359285354614) {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.008608252380494372, 0.9913917476195057}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[12] <= -2.0915711522102356) {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[4] <= -0.08431369438767433) {
                        if (input[24] <= 3.8635085821151733) {
                            memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[13] <= -3.9267369508743286) {
                                if (input[17] <= -0.9761678278446198) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.09198355601233299, 0.908016443987667}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= 4.412230730056763) {
                                    memcpy(var49, (double[]){0.05888434606889422, 0.9411156539311059}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[24] <= 4.200147867202759) {
                            if (input[6] <= 2.243721604347229) {
                                if (input[1] <= 0.4514162689447403) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[23] <= -0.4215131849050522) {
                                if (input[13] <= -1.7605879604816437) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[23] <= 1.709769070148468) {
                    if (input[19] <= -0.4429025799036026) {
                        memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[5] <= -0.4878363162279129) {
                            if (input[25] <= -0.6272269487380981) {
                                memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[8] <= -0.7214072346687317) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= 2.9754538536071777) {
                                if (input[15] <= 1.9534834623336792) {
                                    memcpy(var49, (double[]){0.9544822256568779, 0.04551777434312212}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -0.9281905889511108) {
                                    memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[10] <= -0.3255971074104309) {
                        memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var49, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[3] <= 0.17826958745718002) {
                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                memcpy(var49, (double[]){1.0, 0.0}, 2 * sizeof(double));
            }
        }
    }
    add_vectors(var12, var49, 2, var11);
    double var50[2];
    if (input[16] <= -0.38629014790058136) {
        if (input[3] <= 1.621755838394165) {
            if (input[17] <= 0.7724831700325012) {
                if (input[7] <= 0.5470852255821228) {
                    if (input[12] <= -1.7586539387702942) {
                        if (input[23] <= 4.402774333953857) {
                            if (input[25] <= -1.2023606300354004) {
                                if (input[20] <= -0.37640492618083954) {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= -0.0004380811005830765) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[24] <= 0.2803191542625427) {
                            if (input[8] <= -1.2474849820137024) {
                                if (input[27] <= 0.5387625098228455) {
                                    memcpy(var50, (double[]){0.0855129583184044, 0.9144870416815956}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[7] <= -0.2998006045818329) {
                                    memcpy(var50, (double[]){0.0075004564324045765, 0.9924995435675954}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0728382502543235, 0.9271617497456766}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[22] <= 1.9927713871002197) {
                                if (input[26] <= 8.94053328037262) {
                                    memcpy(var50, (double[]){0.9221928665785998, 0.07780713342140028}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= -1.3639090061187744) {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[16] <= -0.5543462336063385) {
                        if (input[4] <= 3.853014588356018) {
                            if (input[24] <= -0.6656374633312225) {
                                memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[9] <= -1.9215245842933655) {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[5] <= -0.18915391713380814) {
                            if (input[21] <= -0.8293104469776154) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[22] <= 3.349354863166809) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[2] <= -3.2325698137283325) {
                    if (input[10] <= -1.5048034191131592) {
                        memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[19] <= -0.03227271791547537) {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[15] <= -0.7724120616912842) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[19] <= 0.0006303149275481701) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.011777478040596107, 0.9882225219594039}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[5] <= 1.9800100326538086) {
                        if (input[20] <= -0.7461593449115753) {
                            if (input[7] <= -0.13709840178489685) {
                                memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[7] <= 0.22585268318653107) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= -0.12501062080264091) {
                                if (input[7] <= -2.110384225845337) {
                                    memcpy(var50, (double[]){0.3027228141383393, 0.6972771858616608}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.8880073290465326, 0.11199267095346745}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.12229041010141373) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[7] <= -0.15795765072107315) {
                            if (input[21] <= -0.996665745973587) {
                                if (input[6] <= 1.9908763766288757) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.03659783275403804, 0.963402167245962}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= 1.7872949838638306) {
                                    memcpy(var50, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.00837113594911846, 0.9916288640508816}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 0.06070057488977909) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[4] <= 2.036137342453003) {
                if (input[19] <= 2.0221927165985107) {
                    if (input[18] <= -3.804654359817505) {
                        memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[4] <= 2.0165077447891235) {
                        if (input[11] <= 0.47091543674468994) {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[25] <= -0.4516136199235916) {
                    if (input[5] <= 1.867835283279419) {
                        memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[5] <= 2.0583972930908203) {
                            if (input[3] <= 1.8555875420570374) {
                                memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        }
    } else {
        if (input[1] <= -1.4710575342178345) {
            if (input[25] <= 0.5537727177143097) {
                if (input[15] <= 2.060940980911255) {
                    if (input[14] <= -3.9004210233688354) {
                        memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[8] <= -1.8578373789787292) {
                            if (input[27] <= -0.318747378885746) {
                                memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[14] <= 0.45688052475452423) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= -0.5956164598464966) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[10] <= 0.5509346127510071) {
                                    memcpy(var50, (double[]){0.019405146312944762, 0.9805948536870553}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.07061143984220904, 0.9293885601577909}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[15] <= 2.176793694496155) {
                        if (input[0] <= 0.7399897575378418) {
                            memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[6] <= -0.4452670216560364) {
                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[3] <= -2.5258177518844604) {
                if (input[10] <= -1.7366206645965576) {
                    if (input[7] <= -1.3260760307312012) {
                        if (input[18] <= -0.05954822804778814) {
                            if (input[16] <= 0.5142152309417725) {
                                memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[27] <= -1.4897403717041016) {
                            memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[2] <= 0.887106329202652) {
                                if (input[10] <= -1.9693127870559692) {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.3780359028511088, 0.6219640971488912}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -2.4936071634292603) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[19] <= -2.556593418121338) {
                        if (input[22] <= 0.008046013303101063) {
                            if (input[0] <= 1.6811161041259766) {
                                if (input[3] <= -2.8850563764572144) {
                                    memcpy(var50, (double[]){0.003951748924859359, 0.9960482510751406}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.1134437138556603, 0.8865562861443397}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= 1.6880748867988586) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[26] <= -1.275644302368164) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[7] <= -0.7461887001991272) {
                            if (input[23] <= -0.44463494420051575) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[7] <= -0.5209087133407593) {
                    if (input[3] <= -0.5571899116039276) {
                        if (input[25] <= -1.478951632976532) {
                            memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[25] <= -1.3428512811660767) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[21] <= -2.542110562324524) {
                            if (input[25] <= -1.3648029565811157) {
                                if (input[3] <= 2.355908989906311) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[19] <= 2.2933136224746704) {
                                if (input[17] <= 1.4878403544425964) {
                                    memcpy(var50, (double[]){0.18484668331795537, 0.8151533166820446}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.9345700955343258, 0.06542990446567429}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 2.243565320968628) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.003881095379545099, 0.9961189046204549}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[2] <= 0.12168342620134354) {
                        if (input[24] <= 3.6271876096725464) {
                            if (input[18] <= -0.04199989698827267) {
                                if (input[1] <= -0.23704897612333298) {
                                    memcpy(var50, (double[]){0.8546818762336003, 0.1453181237663997}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.6742553256064125, 0.32574467439358745}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 2.8868844509124756) {
                                    memcpy(var50, (double[]){0.9173841738417385, 0.08261582615826146}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[14] <= 1.7392374873161316) {
                                if (input[25] <= 1.2254937291145325) {
                                    memcpy(var50, (double[]){0.015249454235663698, 0.9847505457643363}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= -0.0053388746455311775) {
                                    memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[22] <= 3.627604603767395) {
                            if (input[6] <= 3.5012584924697876) {
                                if (input[7] <= -0.011942856246605515) {
                                    memcpy(var50, (double[]){0.9421438218802441, 0.05785617811975583}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.9965612546224563, 0.0034387453775437922}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 4.06313681602478) {
                                    memcpy(var50, (double[]){0.3362133734034561, 0.663786626596544}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[4] <= 3.5047037601470947) {
                                memcpy(var50, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[4] <= 3.8986648321151733) {
                                    memcpy(var50, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var50, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    add_vectors(var11, var50, 2, var10);
    double var51[2];
    if (input[7] <= -0.4291279911994934) {
        if (input[21] <= -1.6283209919929504) {
            if (input[18] <= 1.0825555920600891) {
                if (input[25] <= -1.0486989617347717) {
                    if (input[7] <= -1.480434536933899) {
                        if (input[19] <= 1.7971360087394714) {
                            memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[9] <= 0.3169286996126175) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[4] <= -0.2988695502281189) {
                            if (input[7] <= -1.196748673915863) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[1] <= -0.70938840508461) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[26] <= -0.9525348246097565) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[18] <= 0.9319324493408203) {
                                    memcpy(var51, (double[]){0.036597832754038044, 0.963402167245962}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[3] <= -2.5362683534622192) {
                        if (input[5] <= -0.27024416625499725) {
                            if (input[1] <= -0.12375723570585251) {
                                if (input[7] <= -1.2676701545715332) {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.4317414375301496, 0.5682585624698505}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[0] <= -1.502896249294281) {
                                    memcpy(var51, (double[]){0.37803590285110883, 0.6219640971488912}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[2] <= -0.09206800442188978) {
                            if (input[25] <= -0.8160113096237183) {
                                memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[19] <= 3.1066765785217285) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -1.330247938632965) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[20] <= 4.3598268032073975) {
                    if (input[16] <= -2.9472814798355103) {
                        memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[2] <= -2.610592842102051) {
                if (input[4] <= 2.0776790380477905) {
                    if (input[18] <= 3.0830652713775635) {
                        if (input[16] <= -2.8784531354904175) {
                            if (input[7] <= -1.6556522846221924) {
                                if (input[25] <= -3.3316723108291626) {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[13] <= -1.3704758286476135) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.034369184414970624, 0.9656308155850293}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[14] <= -1.8154255151748657) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[22] <= -0.33907292783260345) {
                                    memcpy(var51, (double[]){0.014265221549250879, 0.9857347784507492}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.6950556562257313, 0.3049443437742687}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= -0.11695926869288087) {
                            memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            } else {
                if (input[15] <= -1.5414050817489624) {
                    if (input[18] <= 0.3309021294116974) {
                        if (input[27] <= 1.0778691172599792) {
                            if (input[8] <= -1.9944642782211304) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[26] <= -1.329906940460205) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.1509274873524452, 0.8490725126475548}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[22] <= -0.5063925981521606) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[23] <= -0.3861504942178726) {
                            if (input[24] <= -0.4616340100765228) {
                                if (input[4] <= -0.5339680165052414) {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[25] <= -1.5491969585418701) {
                                if (input[12] <= -1.7794612646102905) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.06326206043470578, 0.9367379395652943}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= -0.19770874828100204) {
                                    memcpy(var51, (double[]){0.6393509541789979, 0.3606490458210021}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[19] <= 1.6971107125282288) {
                        if (input[27] <= -0.6800261437892914) {
                            if (input[21] <= 0.4247436374425888) {
                                if (input[18] <= -1.6491344571113586) {
                                    memcpy(var51, (double[]){0.9404870162675559, 0.05951298373244418}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.1781176013084601, 0.8218823986915399}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[7] <= -1.8266981840133667) {
                                    memcpy(var51, (double[]){0.09375716109601599, 0.906242838903984}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.7790200345163955, 0.22097996548360463}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[27] <= 1.562151312828064) {
                                if (input[18] <= 1.7786393761634827) {
                                    memcpy(var51, (double[]){0.09925015175335623, 0.9007498482466437}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.9579706008277438, 0.04202939917225633}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= 0.2718791216611862) {
                                    memcpy(var51, (double[]){0.9183305601774819, 0.08166943982251801}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.3857758620689656, 0.6142241379310345}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[10] <= 2.45271098613739) {
                            if (input[27] <= 1.4018954038619995) {
                                if (input[10] <= -2.2798603773117065) {
                                    memcpy(var51, (double[]){0.10838631547078414, 0.8916136845292159}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.0030836416257165257, 0.9969163583742834}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= 0.6774816513061523) {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.577626389386877, 0.422373610613123}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= 2.5358152389526367) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[1] <= -0.9499154984951019) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (input[5] <= 3.619384527206421) {
            if (input[6] <= 3.5534329414367676) {
                if (input[2] <= -0.5326113998889923) {
                    if (input[4] <= 3.9201204776763916) {
                        if (input[17] <= 0.8254725933074951) {
                            if (input[22] <= -0.21381430327892303) {
                                if (input[2] <= -0.6998704969882965) {
                                    memcpy(var51, (double[]){0.018930280517145653, 0.9810697194828544}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.49302805990704085, 0.5069719400929591}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[9] <= -0.06797606684267521) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.5829793259699803, 0.4170206740300198}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[14] <= 1.80958491563797) {
                                if (input[0] <= -1.704700529575348) {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.952050147892866, 0.04794985210713408}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= 2.321601629257202) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.05729833546734956, 0.9427016645326505}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[13] <= -1.6784591674804688) {
                            memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[19] <= -2.311794877052307) {
                        if (input[21] <= 2.1542052626609802) {
                            if (input[1] <= -0.7303038239479065) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= -2.429149866104126) {
                                memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[7] <= -0.39992503821849823) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[2] <= 0.2622944563627243) {
                            if (input[0] <= -1.2802157402038574) {
                                if (input[1] <= 0.237033411860466) {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.7759667071267564, 0.2240332928732437}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -1.376938283443451) {
                                    memcpy(var51, (double[]){0.06844291499383008, 0.93155708500617}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.8920484484556926, 0.10795155154430729}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[20] <= 9.347675800323486) {
                                if (input[4] <= 3.390121817588806) {
                                    memcpy(var51, (double[]){0.9855661028379644, 0.014433897162035605}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.07061143984220908, 0.929388560157791}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[15] <= 0.9183651506900787) {
                    if (input[3] <= -0.18619435280561447) {
                        if (input[25] <= -1.0838216543197632) {
                            memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[5] <= -0.13644526153802872) {
                                if (input[4] <= -0.4052344858646393) {
                                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[2] <= 0.9902966618537903) {
                            if (input[24] <= 2.969394326210022) {
                                memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[20] <= 0.08847302943468094) {
                                    memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var51, (double[]){0.03266423357664234, 0.9673357664233577}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[5] <= 3.9923996925354004) {
                if (input[22] <= -0.2207474410533905) {
                    if (input[5] <= 3.753183364868164) {
                        memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    memcpy(var51, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            } else {
                memcpy(var51, (double[]){0.0, 1.0}, 2 * sizeof(double));
            }
        }
    }
    add_vectors(var10, var51, 2, var9);
    double var52[2];
    if (input[16] <= -0.375965878367424) {
        if (input[17] <= 1.5540771484375) {
            if (input[2] <= -1.9205783009529114) {
                if (input[18] <= 1.6762741208076477) {
                    if (input[27] <= -2.4351099729537964) {
                        memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[25] <= -0.3506359476596117) {
                            if (input[7] <= -0.5417679846286774) {
                                if (input[17] <= 1.368614137172699) {
                                    memcpy(var52, (double[]){0.00048679004120038373, 0.9995132099587996}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.04160855416085543, 0.9583914458391446}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= 0.24923406541347504) {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[16] <= -2.8371561765670776) {
                        if (input[23] <= -0.41199246048927307) {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[19] <= 0.4349503517150879) {
                    if (input[16] <= -0.4746199697256088) {
                        if (input[7] <= 0.5303978323936462) {
                            if (input[6] <= 0.43567776679992676) {
                                if (input[18] <= 1.5110273361206055) {
                                    memcpy(var52, (double[]){0.04604075989759774, 0.9539592401024023}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[14] <= -0.10166095569729805) {
                                if (input[19] <= 0.26517070829868317) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.357804833727058, 0.642195166272942}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= -0.4072243273258209) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.2075988123956208, 0.7924011876043793}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[5] <= 3.9788845777511597) {
                            if (input[5] <= -0.08779111504554749) {
                                if (input[27] <= -0.7826461493968964) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.2330729166666666, 0.7669270833333333}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[25] <= -2.0496948957443237) {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[3] <= 1.3095448017120361) {
                        if (input[19] <= 0.4612727761268616) {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[20] <= 0.3723094016313553) {
                            if (input[13] <= -1.1035570204257965) {
                                if (input[0] <= -0.2513525113463402) {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[25] <= -1.8213976621627808) {
                                if (input[10] <= 1.6190436482429504) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= -0.35809193551540375) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[7] <= -1.2801856994628906) {
                if (input[13] <= -0.816105991601944) {
                    if (input[3] <= 1.4976551532745361) {
                        if (input[6] <= 0.016275801230221987) {
                            if (input[2] <= -2.942276120185852) {
                                if (input[19] <= -0.3402451127767563) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.03659783275403804, 0.9634021672459621}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -2.1550629138946533) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[2] <= -2.616262674331665) {
                        if (input[14] <= -2.066303014755249) {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[18] <= 3.1985918283462524) {
                                if (input[18] <= 2.1997992992401123) {
                                    memcpy(var52, (double[]){0.01808537509472089, 0.981914624905279}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.17835791151853328, 0.8216420884814667}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[15] <= 0.8067100346088409) {
                            if (input[8] <= -0.8107893764972687) {
                                if (input[15] <= -0.02524636685848236) {
                                    memcpy(var52, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[11] <= -1.4627442359924316) {
                                    memcpy(var52, (double[]){0.4769094138543517, 0.5230905861456483}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= 1.9680817127227783) {
                                if (input[25] <= -1.4657806158065796) {
                                    memcpy(var52, (double[]){0.04578785811732607, 0.954212141882674}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= 0.8942803144454956) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.16847058823529415, 0.831529411764706}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[19] <= 1.907690167427063) {
                    if (input[3] <= 1.9013087749481201) {
                        if (input[7] <= -0.99649977684021) {
                            if (input[9] <= -1.9078754782676697) {
                                if (input[13] <= 0.6365483850240707) {
                                    memcpy(var52, (double[]){0.09198355601233299, 0.9080164439876669}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= 0.28117552399635315) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.7322727272727273, 0.2677272727272727}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -3.559717297554016) {
                                if (input[19] <= 0.271751306951046) {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= 5.058002948760986) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.8200977397678682, 0.17990226023213193}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[4] <= 2.1110036373138428) {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[6] <= 1.7427135109901428) {
                        memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[5] <= 3.713989734649658) {
            if (input[7] <= -0.3123161494731903) {
                if (input[19] <= -2.9751200675964355) {
                    if (input[21] <= 2.570001721382141) {
                        if (input[20] <= 2.920699715614319) {
                            if (input[6] <= -0.7382463812828064) {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= -3.08492374420166) {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[12] <= -0.5414252877235413) {
                            if (input[3] <= -2.9764989614486694) {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[6] <= 3.9775171279907227) {
                        if (input[23] <= 0.03820180892944336) {
                            if (input[25] <= -0.6008849442005157) {
                                if (input[15] <= -2.120668411254883) {
                                    memcpy(var52, (double[]){0.3990704353083434, 0.6009295646916566}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.10978909274339878, 0.8902109072566012}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 0.07376379892230034) {
                                    memcpy(var52, (double[]){0.7772906930716473, 0.22270930692835259}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.24914471544715447, 0.7508552845528456}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[11] <= -1.8400982022285461) {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[9] <= 1.0567102134227753) {
                            memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[14] <= 1.127299815416336) {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[16] <= 0.14942453056573868) {
                    if (input[6] <= 3.574837803840637) {
                        if (input[1] <= -1.2427311539649963) {
                            if (input[16] <= -0.3019753098487854) {
                                if (input[27] <= -0.10858716443181038) {
                                    memcpy(var52, (double[]){0.16847058823529412, 0.8315294117647059}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= 1.113971471786499) {
                                    memcpy(var52, (double[]){0.02162423363836791, 0.978375766361632}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= 0.32108505070209503) {
                                if (input[25] <= -0.021360953338444233) {
                                    memcpy(var52, (double[]){0.3745066649759873, 0.6254933350240127}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.6064900978286812, 0.3935099021713188}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= 3.0308927297592163) {
                                    memcpy(var52, (double[]){0.9718686087311027, 0.028131391268897337}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[17] <= 0.24258891493082047) {
                            if (input[13] <= -4.244986295700073) {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[11] <= -0.6745434999465942) {
                                memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= -0.3031224459409714) {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[2] <= 0.41651299595832825) {
                        if (input[3] <= 3.020827054977417) {
                            if (input[14] <= 1.3671590685844421) {
                                if (input[6] <= 3.4865427017211914) {
                                    memcpy(var52, (double[]){0.972316596613265, 0.027683403386735098}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= 3.720100164413452) {
                                    memcpy(var52, (double[]){0.6958845861807139, 0.3041154138192861}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= -0.48138776421546936) {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[7] <= -0.24556653946638107) {
                            if (input[0] <= -1.4870039820671082) {
                                if (input[27] <= -0.2814948856830597) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= 0.8803025782108307) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.9011579124014096, 0.09884208759859033}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= -0.4208812862634659) {
                                if (input[24] <= 4.504469871520996) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.04820899542149207, 0.951791004578508}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[3] <= 0.21354029327630997) {
                                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var52, (double[]){0.9878260510107065, 0.01217394898929353}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[2] <= 0.671086996793747) {
                if (input[5] <= 3.8302191495895386) {
                    if (input[17] <= -0.565499797463417) {
                        memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[24] <= -0.316879078745842) {
                            memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            } else {
                if (input[5] <= 4.228912830352783) {
                    memcpy(var52, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    memcpy(var52, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var9, var52, 2, var8);
    double var53[2];
    if (input[7] <= -0.45415911078453064) {
        if (input[18] <= 2.5302928686141968) {
            if (input[2] <= -2.4461686611175537) {
                if (input[17] <= 1.5938192009925842) {
                    if (input[20] <= 0.5932415127754211) {
                        if (input[26] <= 1.0009206533432007) {
                            if (input[5] <= -0.4310731440782547) {
                                if (input[5] <= -0.4351276457309723) {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -1.408311367034912) {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[8] <= 0.25541190803050995) {
                                memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[6] <= -0.17770596593618393) {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[11] <= -0.9849114716053009) {
                            memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[10] <= -1.3385947942733765) {
                                memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[14] <= -1.8154255151748657) {
                        memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[2] <= -3.2648876905441284) {
                            if (input[10] <= 0.6112945973873138) {
                                if (input[10] <= -0.6282716989517212) {
                                    memcpy(var53, (double[]){0.024699875810680283, 0.9753001241893198}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= 0.07781459391117096) {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[13] <= 0.349097341299057) {
                                if (input[6] <= -0.11616692319512367) {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -0.2917373478412628) {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.009708211302744333, 0.9902917886972556}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[7] <= -0.7128139138221741) {
                    if (input[23] <= 4.153875112533569) {
                        if (input[18] <= -1.5219091176986694) {
                            if (input[4] <= 2.1288071870803833) {
                                if (input[5] <= 1.998931109905243) {
                                    memcpy(var53, (double[]){0.9535177366531192, 0.04648226334688077}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.09198355601233299, 0.908016443987667}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[14] <= -2.0569798946380615) {
                                if (input[6] <= -0.16566571593284607) {
                                    memcpy(var53, (double[]){0.5970238604293167, 0.4029761395706834}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.15422171165996557, 0.8457782883400344}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= 1.825434923171997) {
                                    memcpy(var53, (double[]){0.08534304878528808, 0.9146569512147119}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.6580882352941176, 0.34191176470588225}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[24] <= 0.26348717510700226) {
                            if (input[9] <= 1.0703592896461487) {
                                memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[19] <= -0.3770965039730072) {
                                    memcpy(var53, (double[]){0.05729833546734956, 0.9427016645326505}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= 0.6722209453582764) {
                                memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[27] <= -0.24564817547798157) {
                        if (input[2] <= 0.476612851023674) {
                            if (input[0] <= 0.24770398437976837) {
                                if (input[12] <= 1.913839340209961) {
                                    memcpy(var53, (double[]){0.20975850005094931, 0.7902414999490507}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.7427385892116183, 0.2572614107883817}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -0.2842742055654526) {
                                    memcpy(var53, (double[]){0.30653965535695177, 0.6934603446430482}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.7980109739368998, 0.20198902606310012}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[0] <= -1.3492391705513) {
                                if (input[25] <= -0.5394202917814255) {
                                    memcpy(var53, (double[]){0.04820899542149207, 0.951791004578508}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= 3.234264850616455) {
                                    memcpy(var53, (double[]){0.9682966870307076, 0.03170331296929243}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[15] <= -0.6884608864784241) {
                            if (input[2] <= 0.7034048438072205) {
                                if (input[10] <= 0.41884252429008484) {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.7322727272727273, 0.2677272727272727}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[10] <= -0.4935552626848221) {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[20] <= 2.124423623085022) {
                                if (input[18] <= 1.0138246417045593) {
                                    memcpy(var53, (double[]){0.11319220693185575, 0.8868077930681443}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 2.723685383796692) {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.13190862196020636, 0.8680913780397936}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[25] <= -2.7301965951919556) {
                memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
            } else {
                if (input[2] <= -2.6650229692459106) {
                    if (input[25] <= -1.746761977672577) {
                        if (input[14] <= 0.5314657092094421) {
                            memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[1] <= -0.5995825827121735) {
                            memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[4] <= 2.3634490966796875) {
                        memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[22] <= 3.367380976676941) {
            if (input[6] <= 3.5547707080841064) {
                if (input[2] <= 0.18405122309923172) {
                    if (input[19] <= -2.507896900177002) {
                        if (input[22] <= -0.23276487737894058) {
                            if (input[19] <= -2.7132118940353394) {
                                if (input[2] <= -0.3483429402112961) {
                                    memcpy(var53, (double[]){0.03659783275403804, 0.9634021672459621}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -0.24819277226924896) {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= -0.4757728725671768) {
                                memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[9] <= -1.0179538428783417) {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[1] <= -1.364737629890442) {
                            if (input[12] <= 1.7473806738853455) {
                                if (input[15] <= 2.342177629470825) {
                                    memcpy(var53, (double[]){0.06386636393123586, 0.9361336360687642}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[19] <= 2.630240797996521) {
                                if (input[25] <= 0.1981557160615921) {
                                    memcpy(var53, (double[]){0.5514983247815197, 0.4485016752184802}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.9714802333045581, 0.028519766695441855}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 2.8868844509124756) {
                                    memcpy(var53, (double[]){0.40610032770355436, 0.5938996722964457}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.017768160250938036, 0.9822318397490619}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[20] <= 9.347675800323486) {
                        if (input[16] <= 0.39491261541843414) {
                            if (input[7] <= 0.14658749848604202) {
                                if (input[15] <= 0.0125316740013659) {
                                    memcpy(var53, (double[]){0.9044690088831222, 0.09553099111687788}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.5885012123453746, 0.41149878765462555}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[9] <= -1.0507116317749023) {
                                    memcpy(var53, (double[]){0.8150416077877218, 0.18495839221227822}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[1] <= -1.7447007298469543) {
                                if (input[4] <= -0.1879396140575409) {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.3780359028511088, 0.6219640971488912}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= 2.4530011415481567) {
                                    memcpy(var53, (double[]){0.9944374006889503, 0.005562599311049718}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.9193316441827021, 0.08066835581729785}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[27] <= 1.97614586353302) {
                    if (input[21] <= 0.8172140717506409) {
                        if (input[25] <= -1.017966628074646) {
                            memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[26] <= 1.1217783689498901) {
                                if (input[24] <= 3.409718632698059) {
                                    memcpy(var53, (double[]){0.1023052009906649, 0.8976947990093351}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -0.6662692502140999) {
                                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[22] <= -0.3580235093832016) {
                            memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        } else {
            if (input[22] <= 4.336633205413818) {
                if (input[4] <= 3.787278413772583) {
                    memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[19] <= -0.42052851617336273) {
                        memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[24] <= -0.6326468288898468) {
                    if (input[6] <= -0.5830609500408173) {
                        memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[1] <= -0.9359719157218933) {
                        if (input[14] <= 0.5975753366947174) {
                            memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[8] <= -0.5783957839012146) {
                            if (input[4] <= 3.8758397102355957) {
                                memcpy(var53, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var53, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    }
    add_vectors(var8, var53, 2, var7);
    double var54[2];
    if (input[25] <= -0.3725876212120056) {
        if (input[27] <= 1.4799147248268127) {
            if (input[7] <= -1.0131871700286865) {
                if (input[4] <= 2.3593406677246094) {
                    if (input[22] <= 0.22112435847520828) {
                        if (input[14] <= -2.0561323165893555) {
                            if (input[22] <= -0.35848571360111237) {
                                if (input[25] <= -0.8204016387462616) {
                                    memcpy(var54, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -0.9828439354896545) {
                                    memcpy(var54, (double[]){0.03451933275479704, 0.965480667245203}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= -0.6184463202953339) {
                                if (input[18] <= 2.580013155937195) {
                                    memcpy(var54, (double[]){0.03889233335345179, 0.9611076666465482}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.6757373181281952, 0.32426268187180485}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= 1.4309541583061218) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= 1.1723809242248535) {
                            if (input[3] <= 0.07637644372880459) {
                                if (input[15] <= -0.3341868221759796) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[23] <= 1.6227224469184875) {
                                if (input[16] <= -0.9569925963878632) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= 1.9408164620399475) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.044202208346562244, 0.9557977916534378}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[6] <= -0.2807169705629349) {
                        if (input[27] <= -0.7404735386371613) {
                            memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[2] <= 0.04740905575454235) {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[20] <= 0.5119262337684631) {
                    if (input[2] <= 0.430120512843132) {
                        if (input[18] <= 1.2682754397392273) {
                            if (input[5] <= 3.8140010833740234) {
                                if (input[12] <= -2.351662755012512) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.08563589853742344, 0.9143641014625766}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[9] <= 3.9475908279418945) {
                                if (input[26] <= 1.0576497912406921) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[1] <= -0.5246357321739197) {
                            if (input[1] <= -1.7359859347343445) {
                                if (input[2] <= 0.9738542437553406) {
                                    memcpy(var54, (double[]){0.11170627697748196, 0.8882937230225181}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= -0.5850630104541779) {
                                    memcpy(var54, (double[]){0.24711115655997548, 0.7528888434400245}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.6202756064146994, 0.3797243935853007}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[12] <= -2.0603601336479187) {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[23] <= 0.8297820752486587) {
                                    memcpy(var54, (double[]){0.10888417506316875, 0.8911158249368313}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[15] <= 0.46586817502975464) {
                        if (input[15] <= -0.04875270463526249) {
                            if (input[19] <= 2.781594753265381) {
                                if (input[4] <= -0.6453544497489929) {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.8085860063046376, 0.19141399369536238}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= -0.1293458603322506) {
                                    memcpy(var54, (double[]){0.01864000833072998, 0.98135999166927}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -0.9798123836517334) {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[6] <= 0.20758195221424103) {
                                    memcpy(var54, (double[]){0.17164226810714056, 0.8283577318928594}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[21] <= -1.1910496950149536) {
                            if (input[3] <= -2.9516788721084595) {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[12] <= -0.6350582540035248) {
                if (input[3] <= 1.7223426699638367) {
                    if (input[13] <= 0.6776128113269806) {
                        if (input[2] <= -3.108401298522949) {
                            memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[5] <= 4.295136451721191) {
                                if (input[25] <= -0.6096656322479248) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.9162519550689606, 0.08374804493103936}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[5] <= 3.189606189727783) {
                            memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[25] <= -1.3208996057510376) {
                        memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        if (input[13] <= -2.3868204951286316) {
                            memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[2] <= -2.3656575679779053) {
                    if (input[23] <= -0.44191473722457886) {
                        memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[12] <= 1.102353572845459) {
                            if (input[5] <= -0.1432027816772461) {
                                if (input[6] <= -0.11349131166934967) {
                                    memcpy(var54, (double[]){0.07061143984220908, 0.9293885601577908}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[17] <= 0.8917093575000763) {
                        if (input[16] <= 0.7161119878292084) {
                            if (input[1] <= 0.7041440010070801) {
                                if (input[24] <= -0.2717694044113159) {
                                    memcpy(var54, (double[]){0.9067595377552636, 0.09324046224473638}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.3209939797617523, 0.6790060202382477}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= 0.8758312538266182) {
                                    memcpy(var54, (double[]){0.028129174196589928, 0.9718708258034101}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[27] <= 1.6303304433822632) {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[9] <= -0.619399905204773) {
                            memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    } else {
        if (input[4] <= 3.712412118911743) {
            if (input[2] <= 0.12281738594174385) {
                if (input[25] <= 0.5318210422992706) {
                    if (input[19] <= 0.10460390150547028) {
                        if (input[22] <= -0.23692475259304047) {
                            if (input[3] <= -2.4017170667648315) {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[3] <= -0.5232255309820175) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.44481576692373614, 0.5551842330762639}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= -0.05361936427652836) {
                                if (input[24] <= 2.999018669128418) {
                                    memcpy(var54, (double[]){0.9054195102368527, 0.09458048976314722}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[2] <= -1.3836482763290405) {
                            memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[17] <= 1.1036670804023743) {
                                if (input[12] <= -2.507717728614807) {
                                    memcpy(var54, (double[]){0.7085601187530925, 0.2914398812469074}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.1230558288103854, 0.8769441711896145}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= -0.7967895865440369) {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.9049642338514494, 0.0950357661485506}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[24] <= 2.949195981025696) {
                        if (input[2] <= -0.7117770612239838) {
                            if (input[15] <= 2.196102499961853) {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[18] <= -0.799502819776535) {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 3.0796115398406982) {
                                if (input[2] <= 0.11374570801854134) {
                                    memcpy(var54, (double[]){0.9924752475247525, 0.00752475247524743}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.7697419859265051, 0.2302580140734949}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[27] <= -1.2226471304893494) {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[9] <= 1.1167662739753723) {
                            if (input[6] <= 3.6149719953536987) {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[25] <= 0.9489027261734009) {
                                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.10838631547078414, 0.8916136845292159}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -0.014391756616532803) {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[6] <= 3.4945695400238037) {
                    if (input[21] <= -1.6916345953941345) {
                        if (input[16] <= 0.3759848028421402) {
                            if (input[17] <= -1.0887703895568848) {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[2] <= 0.4125441312789917) {
                                    memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.26723065439163973, 0.7327693456083603}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -0.8045946359634399) {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[1] <= 2.0566731095314026) {
                            if (input[3] <= 2.7478057146072388) {
                                if (input[1] <= -2.171723484992981) {
                                    memcpy(var54, (double[]){0.5154257507198684, 0.48457424928013165}, 2 * sizeof(double));
                                } else {
                                    memcpy(var54, (double[]){0.9953323365789489, 0.00466766342105107}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[18] <= 0.273870050907135) {
                                memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[21] <= 0.7516789138317108) {
                        if (input[26] <= -1.2139821648597717) {
                            memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[22] <= 3.213003158569336) {
                memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[4] <= 3.9260549545288086) {
                    if (input[9] <= -0.7504313290119171) {
                        memcpy(var54, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    memcpy(var54, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var7, var54, 2, var6);
    double var55[2];
    if (input[25] <= -0.31112295389175415) {
        if (input[21] <= -1.8663949966430664) {
            if (input[5] <= 0.03384425025433302) {
                if (input[3] <= -2.8850563764572144) {
                    if (input[21] <= -1.905642032623291) {
                        if (input[1] <= -0.8035077154636383) {
                            if (input[5] <= -0.30673477053642273) {
                                if (input[7] <= -1.1174834966659546) {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 0.010924579575657845) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[4] <= -0.5604451298713684) {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[23] <= -0.09780854731798172) {
                        if (input[26] <= 0.5248891711235046) {
                            if (input[0] <= -1.689936637878418) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[17] <= -0.29392898082733154) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[26] <= 0.6778112053871155) {
                                    memcpy(var55, (double[]){0.18562046318700315, 0.8143795368129969}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[5] <= -0.1134696938097477) {
                            if (input[12] <= -1.5713880062103271) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[18] <= -0.4967941343784332) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[6] <= 2.139372706413269) {
                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[20] <= 2.81023371219635) {
                        memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[7] <= -0.7712198197841644) {
                if (input[26] <= 0.6704117655754089) {
                    if (input[20] <= 1.1946677565574646) {
                        if (input[3] <= 1.3108510971069336) {
                            if (input[15] <= -2.2155332565307617) {
                                if (input[16] <= 0.7069348692893982) {
                                    memcpy(var55, (double[]){0.41222077224226616, 0.587779227757734}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -3.3346261978149414) {
                                    memcpy(var55, (double[]){0.001956840195028092, 0.9980431598049719}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.07448605676666026, 0.9255139432333397}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[13] <= -1.052226483821869) {
                                if (input[25] <= -1.5140743255615234) {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.06326206043470578, 0.9367379395652943}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[20] <= 1.226887047290802) {
                            memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[25] <= -0.6799109578132629) {
                                if (input[26] <= -1.1276552081108093) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.1233883222885432, 0.8766116777114569}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 0.06775250099599361) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[25] <= -0.9960149824619293) {
                        if (input[9] <= -1.3318832516670227) {
                            if (input[3] <= 1.4845919609069824) {
                                if (input[1] <= 0.3241809159517288) {
                                    memcpy(var55, (double[]){0.4871013388483728, 0.5128986611516273}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.048208995421492054, 0.951791004578508}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= -0.36259667575359344) {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[2] <= -2.6440447568893433) {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[18] <= 1.5431993007659912) {
                                    memcpy(var55, (double[]){0.057591805146131714, 0.9424081948538683}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.6580882352941176, 0.3419117647058823}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[19] <= -0.07175635732710361) {
                            if (input[21] <= 0.09410582110285759) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[17] <= -0.4793919771909714) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.1991347342398022, 0.8008652657601978}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -1.6639959812164307) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[20] <= 3.0342342853546143) {
                                    memcpy(var55, (double[]){0.14097366041478285, 0.8590263395852171}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[2] <= 0.552588164806366) {
                    if (input[17] <= 1.176527500152588) {
                        if (input[4] <= 3.7671923637390137) {
                            if (input[3] <= 0.05286264233291149) {
                                if (input[10] <= 0.7407623529434204) {
                                    memcpy(var55, (double[]){0.3298825609056636, 0.6701174390943364}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.7554832906662976, 0.24451670933370234}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.021535362815484405) {
                                    memcpy(var55, (double[]){0.0743821633914337, 0.9256178366085662}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= -0.5774379670619965) {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[5] <= 1.934058964252472) {
                            if (input[20] <= -0.7216113209724426) {
                                if (input[20] <= -0.7921868562698364) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[9] <= -1.626703917980194) {
                                    memcpy(var55, (double[]){0.47690941385435165, 0.5230905861456483}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.9739449703618508, 0.026055029638149162}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= -1.162847638130188) {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[0] <= -0.2432652860879898) {
                        if (input[15] <= 0.9443900287151337) {
                            if (input[6] <= 4.06313681602478) {
                                if (input[5] <= 0.21764880046248436) {
                                    memcpy(var55, (double[]){0.301910015043078, 0.698089984956922}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[26] <= -0.02020382136106491) {
                                if (input[20] <= -0.09717129915952682) {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= -0.29398760944604874) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[6] <= 3.9367141723632812) {
                            if (input[4] <= 4.389860987663269) {
                                if (input[3] <= -3.0561846494674683) {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.9764611849335598, 0.023538815066440212}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    } else {
        if (input[16] <= 0.06338897719979286) {
            if (input[4] <= 3.6380022764205933) {
                if (input[22] <= -0.22629394382238388) {
                    if (input[24] <= 3.637286901473999) {
                        if (input[7] <= 0.57211634516716) {
                            if (input[18] <= -1.6330485343933105) {
                                if (input[14] <= -0.294904425740242) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.6030997304582211, 0.396900269541779}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[17] <= 1.5871955156326294) {
                                    memcpy(var55, (double[]){0.13224233833730642, 0.8677576616626936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[27] <= 5.155258417129517) {
                                if (input[3] <= 3.381372094154358) {
                                    memcpy(var55, (double[]){0.9758861860734878, 0.024113813926512268}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[27] <= 1.6718001961708069) {
                            if (input[2] <= 0.04117227531969547) {
                                if (input[13] <= -4.763424754142761) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -0.22040791809558868) {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[0] <= -1.0354363173246384) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[23] <= 4.134833812713623) {
                        if (input[3] <= 2.8758254051208496) {
                            if (input[19] <= 0.009843164589256048) {
                                if (input[0] <= 1.7215521335601807) {
                                    memcpy(var55, (double[]){0.9584603699886073, 0.041539630011392596}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[14] <= 0.8272638320922852) {
                                    memcpy(var55, (double[]){0.8447723024514519, 0.1552276975485481}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.620275606414699, 0.379724393585301}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[25] <= -0.2760002911090851) {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[24] <= -0.1849164515733719) {
                            memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[4] <= 3.698260545730591) {
                    if (input[10] <= -0.3667118474841118) {
                        memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[3] <= -0.13786042854189873) {
                        if (input[3] <= -0.17313113063573837) {
                            if (input[20] <= -0.6249535381793976) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[11] <= 3.284323215484619) {
                            memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[4] <= 4.661022901535034) {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[1] <= 1.5372741222381592) {
                if (input[6] <= 3.489218235015869) {
                    if (input[25] <= -0.07404495403170586) {
                        if (input[2] <= 0.058181675150990486) {
                            if (input[6] <= -0.06466141901910305) {
                                if (input[15] <= -0.2905321642756462) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.091983556012333, 0.908016443987667}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[19] <= 2.5894410610198975) {
                                if (input[22] <= 4.012162566184998) {
                                    memcpy(var55, (double[]){0.987712399211424, 0.012287600788576077}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= 1.4173976182937622) {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[16] <= 0.0989503376185894) {
                            if (input[8] <= -0.972954124212265) {
                                if (input[12] <= 0.08279453590512276) {
                                    memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= -0.6553024351596832) {
                                    memcpy(var55, (double[]){0.5270342612419701, 0.47296573875803}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.9560037348272643, 0.043996265172735735}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[21] <= -1.2377018332481384) {
                                if (input[3] <= 2.861455798149109) {
                                    memcpy(var55, (double[]){0.9388274393726956, 0.06117256062730438}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= 3.6987169981002808) {
                                    memcpy(var55, (double[]){0.9938654715619303, 0.0061345284380697135}, 2 * sizeof(double));
                                } else {
                                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[3] <= 0.14038624614477158) {
                        if (input[1] <= 1.247944414615631) {
                            memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[6] <= 3.120652914047241) {
                    if (input[25] <= 0.08839737996459007) {
                        if (input[2] <= 0.3184254691004753) {
                            if (input[18] <= -1.2645336091518402) {
                                memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[3] <= -1.205125778913498) {
                            memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var55, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var55, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var6, var55, 2, var5);
    double var56[2];
    if (input[25] <= -0.2935616225004196) {
        if (input[18] <= 1.8824670314788818) {
            if (input[7] <= -0.6877827644348145) {
                if (input[7] <= -1.2551546096801758) {
                    if (input[10] <= 1.454584538936615) {
                        if (input[14] <= -2.710447907447815) {
                            if (input[5] <= -0.24321408569812775) {
                                if (input[25] <= -0.7633273005485535) {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= -0.1468544416129589) {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[13] <= 1.7863525748252869) {
                                if (input[17] <= 1.5540771484375) {
                                    memcpy(var56, (double[]){0.019637241278432086, 0.980362758721568}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.1094132029339853, 0.8905867970660146}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[24] <= 1.8847423791885376) {
                                    memcpy(var56, (double[]){0.38854284635711583, 0.6114571536428841}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.01864000833072998, 0.98135999166927}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[4] <= 2.1466108560562134) {
                            if (input[27] <= -1.7793257236480713) {
                                if (input[19] <= 1.9419092535972595) {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[15] <= 0.7403886020183563) {
                                    memcpy(var56, (double[]){0.06326206043470581, 0.9367379395652943}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[18] <= -1.548231601715088) {
                        if (input[16] <= -2.4540112018585205) {
                            if (input[3] <= 0.26056790351867676) {
                                if (input[27] <= -1.437727451324463) {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[25] <= -0.8774759769439697) {
                                if (input[10] <= -0.012425072491168976) {
                                    memcpy(var56, (double[]){0.07061143984220908, 0.9293885601577908}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.6802388707926168, 0.31976112920738325}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= 1.6260401606559753) {
                                    memcpy(var56, (double[]){0.9471748878923767, 0.05282511210762333}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[20] <= 1.6211894154548645) {
                            if (input[19] <= -0.12571733072400093) {
                                if (input[13] <= -4.096127510070801) {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.1628290408778214, 0.8371709591221786}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -1.6234063506126404) {
                                    memcpy(var56, (double[]){0.49302805990704085, 0.5069719400929591}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.04074296455887938, 0.9592570354411207}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[6] <= -0.2292114645242691) {
                                if (input[16] <= 0.5279809385538101) {
                                    memcpy(var56, (double[]){0.13732738178267542, 0.8626726182173245}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.43174143753014965, 0.5682585624698504}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[9] <= 0.6253984868526459) {
                                    memcpy(var56, (double[]){0.8948402071058739, 0.10515979289412604}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.33621337340345603, 0.663786626596544}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[1] <= -0.6414133906364441) {
                    if (input[25] <= -0.6360076367855072) {
                        if (input[20] <= 0.8924203813076019) {
                            if (input[19] <= -0.23627152293920517) {
                                if (input[0] <= -0.27758894115686417) {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.4769094138543516, 0.5230905861456483}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= 0.37623530626296997) {
                                    memcpy(var56, (double[]){0.04918426927700499, 0.9508157307229951}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[11] <= -1.4448813199996948) {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[16] <= 0.061094699427485466) {
                            if (input[1] <= -0.8854263722896576) {
                                if (input[18] <= 1.3311569690704346) {
                                    memcpy(var56, (double[]){0.05521623789252884, 0.9447837621074712}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -0.003978513181209564) {
                                    memcpy(var56, (double[]){0.5270342612419701, 0.47296573875803}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[24] <= 2.6839241981506348) {
                                if (input[25] <= -0.5042976289987564) {
                                    memcpy(var56, (double[]){0.6367991651645953, 0.3632008348354047}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.9630102574837764, 0.03698974251622356}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[23] <= -0.4187929779291153) {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.02949415060141704, 0.970505849398583}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[13] <= -0.9187670648097992) {
                        if (input[17] <= 0.7526121437549591) {
                            if (input[23] <= -0.3820701837539673) {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[16] <= 0.49758170545101166) {
                                    memcpy(var56, (double[]){0.14359488593632494, 0.8564051140636751}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.5607100238663486, 0.4392899761336514}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[26] <= -0.7601490914821625) {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[8] <= -0.7903591990470886) {
                            if (input[15] <= -1.393651008605957) {
                                if (input[16] <= -0.9684640467166901) {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= 1.668800875544548) {
                                    memcpy(var56, (double[]){0.16432982807544652, 0.8356701719245535}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= -2.4265371561050415) {
                                if (input[2] <= 0.7737103700637817) {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -1.8378853797912598) {
                                    memcpy(var56, (double[]){0.9040404040404041, 0.09595959595959597}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.16205380237972075, 0.8379461976202793}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[22] <= 2.4591403007507324) {
                if (input[16] <= -3.112469792366028) {
                    if (input[25] <= -1.8784720301628113) {
                        if (input[4] <= -0.5070343911647797) {
                            if (input[13] <= 0.17970654368400574) {
                                memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[2] <= -3.5784276723861694) {
                            if (input[18] <= 2.0243160128593445) {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[11] <= 1.4801697134971619) {
                        if (input[19] <= -0.46132826805114746) {
                            if (input[13] <= 0.47742369398474693) {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[6] <= 1.7172951698303223) {
                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[19] <= 1.6839495301246643) {
                        memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[6] <= 3.7079495191574097) {
            if (input[3] <= -2.4317625761032104) {
                memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
            } else {
                if (input[4] <= 3.6297852993011475) {
                    if (input[19] <= 2.630240797996521) {
                        if (input[16] <= -0.5227998793125153) {
                            if (input[1] <= 1.3159194588661194) {
                                if (input[21] <= -0.20987363159656525) {
                                    memcpy(var56, (double[]){0.9658273381294964, 0.034172661870503614}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.7085601187530924, 0.29143988124690756}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[16] <= -1.232879877090454) {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.17062022053248416, 0.8293797794675158}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= 3.0753129720687866) {
                                if (input[19] <= 0.2098936066031456) {
                                    memcpy(var56, (double[]){0.9833992060584126, 0.016600793941587453}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.8713969306443001, 0.12860306935569982}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -1.8106722235679626) {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[12] <= -1.5713880062103271) {
                            memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[2] <= 0.6109870970249176) {
                                if (input[6] <= -0.12419375032186508) {
                                    memcpy(var56, (double[]){0.018266548744812577, 0.9817334512551874}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.4769094138543517, 0.5230905861456483}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= -0.29592273384332657) {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[24] <= 0.046018149703741074) {
                        if (input[11] <= 4.190865993499756) {
                            if (input[0] <= -1.5954290628433228) {
                                if (input[25] <= 0.7337763905525208) {
                                    memcpy(var56, (double[]){0.043083218003489986, 0.9569167819965101}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= 1.727255642414093) {
                                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var56, (double[]){0.026884950435566244, 0.9731150495644338}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= -0.518211305141449) {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[21] <= -0.26985496655106544) {
                            memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[13] <= 1.9300780892372131) {
                memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
            } else {
                if (input[25] <= 0.9225607216358185) {
                    memcpy(var56, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    memcpy(var56, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var5, var56, 2, var4);
    double var57[2];
    if (input[6] <= 1.8423799872398376) {
        if (input[16] <= -0.375965878367424) {
            if (input[17] <= 1.5540771484375) {
                if (input[3] <= 0.5636346936225891) {
                    if (input[19] <= 0.4415309578180313) {
                        if (input[18] <= 1.7113707661628723) {
                            if (input[20] <= -0.9870367050170898) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[12] <= -3.0070935487747192) {
                                    memcpy(var57, (double[]){0.5396382313532828, 0.46036176864671724}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.07061143984220876, 0.9293885601577913}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[8] <= -1.113411784172058) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[21] <= -2.2570141553878784) {
                            memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[22] <= 2.241901993751526) {
                        if (input[3] <= 2.6524441242218018) {
                            memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[16] <= -3.11132276058197) {
                    if (input[18] <= 3.036269783973694) {
                        if (input[21] <= -0.22431358695030212) {
                            if (input[10] <= 0.4984476864337921) {
                                if (input[8] <= 0.13027691096067429) {
                                    memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.43174143753014954, 0.5682585624698504}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[13] <= -1.3961411118507385) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[24] <= -0.7720155119895935) {
                                    memcpy(var57, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[16] <= -3.7709285020828247) {
                            memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            if (input[15] <= -0.8370544910430908) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[2] <= -2.6661568880081177) {
                        if (input[10] <= -0.4489413648843765) {
                            if (input[17] <= 11.887014389038086) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[7] <= -0.691954642534256) {
                                if (input[15] <= -0.4978916347026825) {
                                    memcpy(var57, (double[]){0.7085601187530925, 0.29143988124690745}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.05729833546734954, 0.9427016645326504}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[15] <= 1.9425698518753052) {
                            if (input[25] <= -2.7301965951919556) {
                                memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[7] <= -2.7987395524978638) {
                                    memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.9837738811829364, 0.01622611881706358}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[9] <= -0.8132172226905823) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[17] <= 2.6403603553771973) {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[22] <= 3.1718666553497314) {
                if (input[25] <= -0.49551695585250854) {
                    if (input[4] <= 0.2539541646838188) {
                        if (input[21] <= -2.445844292640686) {
                            if (input[17] <= -0.31380002200603485) {
                                if (input[27] <= -0.1866065114736557) {
                                    memcpy(var57, (double[]){0.3065396553569517, 0.6934603446430484}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.938253485690324, 0.06174651430967605}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[11] <= -0.3530111610889435) {
                                    memcpy(var57, (double[]){0.5737179487179488, 0.4262820512820512}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.18295977221289336, 0.8170402277871066}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[7] <= -1.0882805585861206) {
                                if (input[14] <= -1.93916916847229) {
                                    memcpy(var57, (double[]){0.41141201159188573, 0.5885879884081143}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.038919369259529976, 0.96108063074047}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= -1.8002685904502869) {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.22045550633260372, 0.7795444936673963}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[0] <= 1.4195980429649353) {
                            memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[8] <= 0.4009771270211786) {
                                memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[1] <= -1.4239978790283203) {
                        if (input[17] <= 0.3353204131126404) {
                            if (input[2] <= 0.2793038561940193) {
                                if (input[19] <= 0.16251323372125626) {
                                    memcpy(var57, (double[]){0.2656732367608644, 0.7343267632391356}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.028698380705893138, 0.9713016192941069}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[27] <= -1.1368961334228516) {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[8] <= -0.45581458508968353) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[9] <= 1.0348716378211975) {
                                    memcpy(var57, (double[]){0.07989288105333632, 0.9201071189466636}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[19] <= 2.635505199432373) {
                            if (input[25] <= -0.09160628542304039) {
                                if (input[23] <= 3.05899178981781) {
                                    memcpy(var57, (double[]){0.7848008768724877, 0.21519912312751238}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.02688495043556624, 0.9731150495644338}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[19] <= -1.9248551726341248) {
                                    memcpy(var57, (double[]){0.20067264573991028, 0.7993273542600897}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.9771709510265185, 0.022829048973481498}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= -2.299980401992798) {
                                if (input[6] <= -0.1536254733800888) {
                                    memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[27] <= 1.8819603323936462) {
                                    memcpy(var57, (double[]){0.007072396581016475, 0.9929276034189836}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            } else {
                if (input[4] <= 3.58824360370636) {
                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[21] <= -0.5656887888908386) {
                        if (input[17] <= -0.2541869208216667) {
                            memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[2] <= 0.6200587749481201) {
                            if (input[24] <= -0.5700318813323975) {
                                if (input[17] <= -0.5125103816390038) {
                                    memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= 0.4902994632720947) {
                                    memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.012504366049598323, 0.9874956339504017}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        }
    } else {
        if (input[27] <= 1.4510968327522278) {
            if (input[19] <= -0.45869603753089905) {
                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[4] <= 2.127437710762024) {
                    if (input[13] <= -1.6425277590751648) {
                        if (input[20] <= -0.11097955703735352) {
                            if (input[24] <= 4.148305416107178) {
                                if (input[8] <= 0.6525239944458008) {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.4769094138543517, 0.5230905861456483}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[14] <= 1.7239814400672913) {
                                    memcpy(var57, (double[]){0.02749299235879122, 0.9725070076412088}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[27] <= 1.2149301171302795) {
                                if (input[25] <= -0.131119292229414) {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.5486590038314176, 0.45134099616858236}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[5] <= 0.8961038161069155) {
                            if (input[15] <= -3.625913441181183) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[13] <= 1.7093567252159119) {
                                    memcpy(var57, (double[]){0.0032226122963363007, 0.9967773877036638}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){0.20347686337534046, 0.7965231366246595}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= 1.6322432160377502) {
                                memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[4] <= 2.0165077447891235) {
                                    memcpy(var57, (double[]){0.16847058823529412, 0.8315294117647059}, 2 * sizeof(double));
                                } else {
                                    memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[4] <= 2.2155425548553467) {
                        if (input[27] <= -3.017091989517212) {
                            memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[10] <= -0.33434490859508514) {
                if (input[22] <= 2.3519078493118286) {
                    if (input[26] <= -0.5603638514876366) {
                        memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[0] <= -1.3118122816085815) {
                        memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            } else {
                if (input[2] <= 0.12508530914783478) {
                    if (input[24] <= 2.3540176153182983) {
                        memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[22] <= -0.2910032123327255) {
                        memcpy(var57, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var57, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var4, var57, 2, var3);
    double var58[2];
    if (input[23] <= 2.238849401473999) {
        if (input[7] <= -0.4291279911994934) {
            if (input[27] <= 1.5284132361412048) {
                if (input[2] <= -3.065877676010132) {
                    if (input[7] <= -0.4499872475862503) {
                        if (input[17] <= 3.1570072174072266) {
                            if (input[25] <= -0.4472232908010483) {
                                if (input[22] <= -0.12691900879144669) {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0035626144415253557, 0.9964373855584747}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[22] <= -0.08948008343577385) {
                                if (input[27] <= -5.810324788093567) {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.009125203915171288, 0.9908747960848286}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[18] <= -0.26281630992889404) {
                                    memcpy(var58, (double[]){0.10838631547078414, 0.8916136845292159}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[7] <= -0.8379694223403931) {
                        if (input[16] <= -0.9392119348049164) {
                            if (input[18] <= 1.3092215657234192) {
                                if (input[5] <= 2.0232582092285156) {
                                    memcpy(var58, (double[]){0.46181134103735544, 0.5381886589626445}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.022843287391526294, 0.9771567126084737}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[21] <= 1.867257535457611) {
                                if (input[18] <= -1.8246178030967712) {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.06495214768449213, 0.9350478523155079}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[2] <= -0.21963848918676376) {
                                    memcpy(var58, (double[]){0.8836887835703002, 0.11631121642969983}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.28095570282525295, 0.7190442971747469}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[18] <= 0.996276319026947) {
                            if (input[16] <= 0.5968093574047089) {
                                if (input[5] <= 0.0892559140920639) {
                                    memcpy(var58, (double[]){0.15781090251744712, 0.8421890974825529}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= 3.7627995014190674) {
                                    memcpy(var58, (double[]){0.7430256039490413, 0.2569743960509586}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= -2.1608901023864746) {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[3] <= -3.193348526954651) {
                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                } else {
                    if (input[7] <= -1.9935722351074219) {
                        if (input[1] <= 0.9917307794094086) {
                            memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[18] <= 0.5809658169746399) {
                            if (input[16] <= 0.14196811243891716) {
                                memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[15] <= 1.5337274074554443) {
                                    memcpy(var58, (double[]){0.8587191172943153, 0.14128088270568478}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[15] <= 0.043593619018793106) {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[19] <= 0.22437094897031784) {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (input[6] <= 3.5380481481552124) {
                if (input[2] <= -0.5161689817905426) {
                    if (input[16] <= -1.2133785486221313) {
                        memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[3] <= 0.5806168913841248) {
                            if (input[25] <= 0.9971964061260223) {
                                if (input[23] <= 0.00011890754103660583) {
                                    memcpy(var58, (double[]){0.13078453358411393, 0.8692154664158861}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= 2.525730848312378) {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[2] <= 0.2849736511707306) {
                        if (input[7] <= 0.36352378129959106) {
                            if (input[19] <= 0.14935202151536942) {
                                if (input[14] <= -0.15590474009513855) {
                                    memcpy(var58, (double[]){0.8470438872377879, 0.15295611276221216}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.561350532078919, 0.4386494679210809}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -1.5098392963409424) {
                                    memcpy(var58, (double[]){0.8020611627646467, 0.19793883723535344}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.16784191486261313, 0.8321580851373869}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[19] <= 2.663143754005432) {
                                if (input[22] <= 4.268226146697998) {
                                    memcpy(var58, (double[]){0.971428991408266, 0.028571008591734073}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[7] <= 0.9726141095161438) {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[19] <= 3.38569438457489) {
                            if (input[4] <= 3.390121817588806) {
                                if (input[26] <= 13.612054347991943) {
                                    memcpy(var58, (double[]){0.9927872619862789, 0.0072127380137210996}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= 0.8422619700431824) {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[25] <= 0.9752447307109833) {
                    if (input[16] <= 0.9168615937232971) {
                        if (input[13] <= 3.3724663257598877) {
                            if (input[1] <= 1.5581895112991333) {
                                memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[24] <= 4.604788303375244) {
                                    memcpy(var58, (double[]){0.10838631547078414, 0.8916136845292159}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= 0.957708328962326) {
                                if (input[24] <= 3.4480955600738525) {
                                    memcpy(var58, (double[]){0.23307291666666669, 0.7669270833333334}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[22] <= -0.41487522423267365) {
                            memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[12] <= 0.009968887083232403) {
                        memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[16] <= 0.6381064355373383) {
            if (input[15] <= -1.721900224685669) {
                if (input[9] <= 1.5453482270240784) {
                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            } else {
                if (input[27] <= 1.1165273785591125) {
                    if (input[12] <= -1.5921953320503235) {
                        if (input[7] <= -0.08703618124127388) {
                            if (input[3] <= 1.5407638549804688) {
                                if (input[18] <= 1.221479892730713) {
                                    memcpy(var58, (double[]){0.22425313202698358, 0.7757468679730164}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[23] <= 2.3122949600219727) {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[7] <= -0.3206598609685898) {
                            if (input[25] <= 0.09278771840035915) {
                                if (input[16] <= 0.4746388792991638) {
                                    memcpy(var58, (double[]){0.005441511352833209, 0.9945584886471668}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.04820899542149206, 0.951791004578508}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[23] <= 2.72576642036438) {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[7] <= 0.5011948794126511) {
                                    memcpy(var58, (double[]){0.0855129583184044, 0.9144870416815956}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[2] <= -0.6669856607913971) {
                        if (input[26] <= -0.8760738223791122) {
                            memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[27] <= 3.2834970951080322) {
                                if (input[23] <= 2.2864530086517334) {
                                    memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[23] <= 4.209639310836792) {
                            memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            if (input[17] <= 0.9049566984176636) {
                                memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[8] <= 0.40480779111385345) {
                memcpy(var58, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                memcpy(var58, (double[]){0.0, 1.0}, 2 * sizeof(double));
            }
        }
    }
    add_vectors(var3, var58, 2, var2);
    double var59[2];
    if (input[7] <= -0.48753392696380615) {
        if (input[18] <= 2.3080140352249146) {
            if (input[25] <= -0.6008849442005157) {
                if (input[7] <= -1.1133116483688354) {
                    if (input[17] <= 1.9912399053573608) {
                        if (input[1] <= 0.3398674577474594) {
                            if (input[27] <= -2.6424585580825806) {
                                if (input[17] <= 1.9647452235221863) {
                                    memcpy(var59, (double[]){0.837830396475771, 0.16216960352422907}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[12] <= 3.8593244552612305) {
                                    memcpy(var59, (double[]){0.0360366614542745, 0.9639633385457255}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[15] <= -2.1550883650779724) {
                                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[11] <= -2.0901788473129272) {
                                    memcpy(var59, (double[]){0.13190862196020633, 0.8680913780397936}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.008013746378464536, 0.9919862536215355}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[4] <= 2.140676259994507) {
                            if (input[4] <= 0.4246858563274145) {
                                if (input[22] <= -0.0848579928278923) {
                                    memcpy(var59, (double[]){0.11075636075636078, 0.8892436392436393}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.7980109739368999, 0.2019890260631001}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[5] <= 0.9515154957771301) {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[21] <= -2.3806793689727783) {
                        if (input[17] <= -0.161455437541008) {
                            if (input[4] <= -0.36734482645988464) {
                                if (input[25] <= -0.7369852960109711) {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[22] <= -0.1477184146642685) {
                                if (input[19] <= -2.7592761516571045) {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.8523809523809525, 0.1476190476190476}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= -0.517663910984993) {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[4] <= 3.411577343940735) {
                            if (input[21] <= 2.3330384492874146) {
                                if (input[5] <= 0.15547960996627808) {
                                    memcpy(var59, (double[]){0.0981080627425722, 0.9018919372574278}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.22732537854999646, 0.7726746214500035}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[6] <= -0.5375755727291107) {
                                    memcpy(var59, (double[]){0.3271647246972813, 0.6728352753027188}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.7427385892116183, 0.2572614107883817}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[5] <= 3.7058807611465454) {
                    if (input[23] <= -0.03932409547269344) {
                        if (input[2] <= 0.1891540363430977) {
                            if (input[3] <= 0.024123549461364746) {
                                if (input[27] <= -1.8271213173866272) {
                                    memcpy(var59, (double[]){0.9067595377552636, 0.0932404622447364}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.28154591853112065, 0.7184540814688793}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[22] <= -0.391764760017395) {
                                    memcpy(var59, (double[]){0.837830396475771, 0.16216960352422907}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.08070893451720315, 0.9192910654827969}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= -0.179414764046669) {
                                if (input[6] <= 3.4872114658355713) {
                                    memcpy(var59, (double[]){0.8973907320661223, 0.10260926793387781}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.021246290801186944, 0.9787537091988131}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[25] <= -0.25843895971775055) {
                                    memcpy(var59, (double[]){0.19557497951379404, 0.804425020486206}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[7] <= -0.9756405353546143) {
                        memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[25] <= -2.3570183515548706) {
                if (input[8] <= 0.3269176259636879) {
                    if (input[13] <= -2.936057448387146) {
                        memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[14] <= 1.1078059077262878) {
                            if (input[5] <= 2.00028258562088) {
                                memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            } else {
                                if (input[12] <= -2.0915711522102356) {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[23] <= 0.833862379193306) {
                                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        }
                    }
                } else {
                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                }
            } else {
                if (input[6] <= 1.7420445680618286) {
                    if (input[8] <= -1.7761165499687195) {
                        memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[4] <= 2.0028127431869507) {
                        memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[4] <= 3.58824360370636) {
            if (input[24] <= 3.6595051288604736) {
                if (input[1] <= -1.385653018951416) {
                    if (input[0] <= 0.2941584587097168) {
                        if (input[2] <= 0.30595190823078156) {
                            if (input[9] <= -1.4492655396461487) {
                                if (input[20] <= -0.10330830328166485) {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[4] <= -0.16511451452970505) {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.04820899542149206, 0.951791004578508}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[16] <= 0.6197521686553955) {
                                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                if (input[1] <= -1.7760738134384155) {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[3] <= 0.12079140171408653) {
                            if (input[23] <= -0.4378344267606735) {
                                if (input[25] <= 0.06205538101494312) {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            }
                        } else {
                            if (input[19] <= 0.35071858763694763) {
                                if (input[1] <= -1.873678982257843) {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[20] <= -0.09563705697655678) {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        }
                    }
                } else {
                    if (input[7] <= 0.013088252861052752) {
                        if (input[16] <= 0.03126904182136059) {
                            if (input[22] <= -0.1736021190881729) {
                                if (input[1] <= -0.25273553282022476) {
                                    memcpy(var59, (double[]){0.33107274969173855, 0.6689272503082614}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.08010777239930587, 0.9198922276006942}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[1] <= 0.07319611683487892) {
                                    memcpy(var59, (double[]){0.9140647796906917, 0.08593522030930834}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.5683927699071813, 0.4316072300928186}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[3] <= 0.2697121500968933) {
                                if (input[1] <= 2.243168830871582) {
                                    memcpy(var59, (double[]){0.9562357800233671, 0.043764219976633004}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.07061143984220908, 0.9293885601577908}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -1.0381343364715576) {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.2380062529198261, 0.761993747080174}, 2 * sizeof(double));
                                }
                            }
                        }
                    } else {
                        if (input[23] <= 4.239561557769775) {
                            if (input[19] <= 2.5315316915512085) {
                                if (input[25] <= -0.05648362077772617) {
                                    memcpy(var59, (double[]){0.767986798679868, 0.232013201320132}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.9687331132813846, 0.03126688671861543}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -2.282191514968872) {
                                    memcpy(var59, (double[]){0.6802388707926168, 0.31976112920738325}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.01177747804059611, 0.9882225219594039}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            if (input[10] <= -0.41482485830783844) {
                                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[6] <= 3.515305519104004) {
                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[10] <= -1.2170000672340393) {
                        if (input[16] <= 0.5119209624826908) {
                            memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[3] <= -0.3886743187904358) {
                            if (input[5] <= -0.2918682247400284) {
                                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                            } else {
                                memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                            }
                        } else {
                            memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[22] <= 3.0992997884750366) {
                memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[11] <= -3.9680168628692627) {
                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[2] <= 0.5627938210964203) {
                        if (input[11] <= -1.8668925166130066) {
                            if (input[22] <= 4.515507936477661) {
                                if (input[22] <= 4.429999351501465) {
                                    memcpy(var59, (double[]){0.04820899542149207, 0.951791004578508}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                                }
                            } else {
                                if (input[21] <= -0.45090971887111664) {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                } else {
                                    memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                                }
                            }
                        } else {
                            memcpy(var59, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var59, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var2, var59, 2, var1);
    mul_vector_number(var1, 0.03333333333333333, 2, var0);
    memcpy(output, var0, 2 * sizeof(double));
}

#endif
