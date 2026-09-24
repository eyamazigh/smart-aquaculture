#ifndef DECISION_TREE_MODEL_H
#define DECISION_TREE_MODEL_H

#include <string.h>
void decision_tree_score(double * input, double * output) {
    double var0[2];
    if (input[25] <= -0.2935616225004196) {
        if (input[18] <= 1.8824670314788818) {
            if (input[25] <= -0.6008849442005157) {
                if (input[25] <= -1.3121190071105957) {
                    if (input[15] <= -2.0543469190597534) {
                        if (input[3] <= -0.25934840738773346) {
                            memcpy(var0, (double[]){0.7613935588414017, 0.23860644115859822}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.12137238947653918, 0.8786276105234608}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[12] <= -3.1735522747039795) {
                            memcpy(var0, (double[]){0.2672306543916397, 0.7327693456083604}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.02239722972908013, 0.9776027702709199}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[27] <= 1.0174217224121094) {
                        if (input[20] <= 1.43707937002182) {
                            memcpy(var0, (double[]){0.09846220075096185, 0.9015377992490382}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.3362133734034564, 0.6637866265965435}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[15] <= -0.9008574187755585) {
                            memcpy(var0, (double[]){0.9203084832904883, 0.07969151670951158}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.38213372103723053, 0.6178662789627695}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[2] <= 0.3711545914411545) {
                    if (input[17] <= 0.9182040691375732) {
                        if (input[22] <= -0.1736021190881729) {
                            memcpy(var0, (double[]){0.07027128708012643, 0.9297287129198736}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.32499356167911475, 0.6750064383208852}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[16] <= -3.123367667198181) {
                            memcpy(var0, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.9140647796906916, 0.08593522030930849}, 2 * sizeof(double));
                        }
                    }
                } else {
                    if (input[6] <= 3.4029297828674316) {
                        if (input[4] <= 3.58824360370636) {
                            memcpy(var0, (double[]){0.9218231530885824, 0.07817684691141756}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.091983556012333, 0.908016443987667}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[23] <= -0.22565828263759613) {
                            memcpy(var0, (double[]){0.010028573029301368, 0.9899714269706986}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[16] <= -2.7958589792251587) {
                if (input[18] <= 3.0830652713775635) {
                    if (input[25] <= -1.2769963145256042) {
                        if (input[8] <= 0.4826979488134384) {
                            memcpy(var0, (double[]){0.07345598796251969, 0.9265440120374804}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.6458208057727, 0.35417919422730004}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[7] <= -2.0895248651504517) {
                        if (input[19] <= -0.23363928426988423) {
                            memcpy(var0, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[16] <= -4.050257325172424) {
                            memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[23] <= 2.475507378578186) {
                    memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[27] <= 1.1333963871002197) {
                        memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var0, (double[]){0.0, 1.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[4] <= 3.6297852993011475) {
            if (input[6] <= 3.4892183542251587) {
                if (input[3] <= 3.0012322664260864) {
                    if (input[3] <= -2.4317625761032104) {
                        if (input[6] <= 0.22029110044240952) {
                            memcpy(var0, (double[]){0.0, 1.0}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    } else {
                        if (input[1] <= -1.364737629890442) {
                            memcpy(var0, (double[]){0.1385925671025465, 0.8614074328974535}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.9476751208030896, 0.05232487919691051}, 2 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var0, (double[]){0.0, 1.0}, 2 * sizeof(double));
                }
            } else {
                if (input[24] <= 2.8973535299301147) {
                    memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                } else {
                    if (input[19] <= -0.1165044829249382) {
                        memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        if (input[27] <= 1.9030466675758362) {
                            memcpy(var0, (double[]){0.009359395560822978, 0.990640604439177}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            if (input[22] <= 2.7993260622024536) {
                memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
            } else {
                if (input[12] <= 1.8618209958076477) {
                    if (input[2] <= 0.6115540862083435) {
                        if (input[4] <= 3.731128692626953) {
                            memcpy(var0, (double[]){0.18562046318700315, 0.8143795368129969}, 2 * sizeof(double));
                        } else {
                            memcpy(var0, (double[]){0.001564070077329718, 0.9984359299226703}, 2 * sizeof(double));
                        }
                    } else {
                        memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                } else {
                    if (input[22] <= 3.594787836074829) {
                        memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    } else {
                        memcpy(var0, (double[]){1.0, 0.0}, 2 * sizeof(double));
                    }
                }
            }
        }
    }
    memcpy(output, var0, 2 * sizeof(double));
}

#endif
