#pragma once
#include <cstdarg>
namespace Eloquent {
    namespace ML {
        namespace Port {
            class DecisionTree {
                public:
                    /**
                    * Predict class for features vector
                    */
                    int predict(float *x) {
                        if (x[2] <= 9.309679508209229) {
                            if (x[0] <= 16.24594020843506) {
                                if (x[0] <= 6.140949010848999) {
                                    return 1;
                                }

                                else {
                                    if (x[2] <= 8.140981197357178) {
                                        return 1;
                                    }

                                    else {
                                        return 0;
                                    }
                                }
                            }

                            else {
                                if (x[0] <= 17.180099487304688) {
                                    if (x[0] <= 17.136487007141113) {
                                        return 1;
                                    }

                                    else {
                                        return 0;
                                    }
                                }

                                else {
                                    if (x[2] <= 9.064366817474365) {
                                        return 1;
                                    }

                                    else {
                                        return 1;
                                    }
                                }
                            }
                        }

                        else {
                            if (x[0] <= 5.999965667724609) {
                                if (x[2] <= 25.92937469482422) {
                                    if (x[2] <= 23.957292556762695) {
                                        return 1;
                                    }

                                    else {
                                        return 1;
                                    }
                                }

                                else {
                                    if (x[2] <= 29.86254119873047) {
                                        return 1;
                                    }

                                    else {
                                        return 0;
                                    }
                                }
                            }

                            else {
                                if (x[0] <= 19.936574935913086) {
                                    if (x[2] <= 11.791698932647705) {
                                        return 0;
                                    }

                                    else {
                                        return 0;
                                    }
                                }

                                else {
                                    if (x[2] <= 27.231334686279297) {
                                        return 1;
                                    }

                                    else {
                                        return 1;
                                    }
                                }
                            }
                        }
                    }

                    /**
                    * Predict readable class name
                    */
                    const char* predictLabel(float *x) {
                        return idxToLabel(predict(x));
                    }

                    /**
                    * Convert class idx to readable name
                    */
                    const char* idxToLabel(uint8_t classIdx) {
                        switch (classIdx) {
                            case 0:
                            return "SHORT";
                            case 1:
                            return "LONG";
                            default:
                            return "Houston we have a problem";
                        }
                    }

                protected:
                };
            }
        }
    }