/**********************************************************************/
/*   ____  ____                                                       */
/*  /   /\/   /                                                       */
/* /___/  \  /                                                        */
/* \   \   \/                                                       */
/*  \   \        Copyright (c) 2003-2009 Xilinx, Inc.                */
/*  /   /          All Right Reserved.                                 */
/* /---/   /\                                                         */
/* \   \  /  \                                                      */
/*  \___\/\___\                                                    */
/***********************************************************************/

/* This file is designed for use with ISim build 0xfbc00daa */

#define XSI_HIDE_SYMBOL_SPEC true
#include "xsi.h"
#include <memory.h>
#ifdef __GNUC__
#include <stdlib.h>
#else
#include <malloc.h>
#define alloca _alloca
#endif
static const char *ng0 = "/home/ise/Workspace_ISE/Gerador_Ondas_Osciloscopio_VGA/tb_wave_gen.v";
static int ng1[] = {40, 0};
static int ng2[] = {5000, 0};
static int ng3[] = {0, 0};
static int ng4[] = {2048, 0};
static int ng5[] = {1, 0};
static unsigned int ng6[] = {1U, 0U};
static unsigned int ng7[] = {0U, 0U};
static int ng8[] = {8, 0};
static int ng9[] = {3, 0};
static int ng10[] = {1000, 0};
static const char *ng11 = "seno      : min=%0d max=%0d cruzamentos=%0d";
static int ng12[] = {805, 0};
static int ng13[] = {3290, 0};
static int ng14[] = {9, 0};
static int ng15[] = {11, 0};
static const char *ng16 = "triangular: min=%0d max=%0d";
static unsigned int ng17[] = {2U, 0U};
static const char *ng18 = "quadrada  : min=%0d max=%0d";
static int ng19[] = {808, 0};
static int ng20[] = {3287, 0};
static unsigned int ng21[] = {3U, 0U};
static const char *ng22 = "arbitraria: min=%0d max=%0d";
static const char *ng23 = "seno meia amplitude: min=%0d max=%0d";
static int ng24[] = {1425, 0};
static int ng25[] = {2670, 0};
static const char *ng26 = "PASSOU";
static const char *ng27 = "FALHOU: %0d erro(s)";



static int sp_run(char *t1, char *t2)
{
    char t15[8];
    char t21[8];
    char t25[8];
    char t28[8];
    char t36[8];
    char t77[8];
    int t0;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    int t12;
    char *t13;
    char *t14;
    unsigned int t16;
    unsigned int t17;
    char *t18;
    char *t19;
    char *t20;
    unsigned int t22;
    unsigned int t23;
    unsigned int t24;
    char *t26;
    char *t27;
    char *t29;
    unsigned int t30;
    unsigned int t31;
    unsigned int t32;
    unsigned int t33;
    unsigned int t34;
    char *t35;
    unsigned int t37;
    unsigned int t38;
    unsigned int t39;
    char *t40;
    char *t41;
    char *t42;
    unsigned int t43;
    unsigned int t44;
    unsigned int t45;
    unsigned int t46;
    unsigned int t47;
    unsigned int t48;
    unsigned int t49;
    char *t50;
    char *t51;
    unsigned int t52;
    unsigned int t53;
    unsigned int t54;
    unsigned int t55;
    unsigned int t56;
    unsigned int t57;
    unsigned int t58;
    unsigned int t59;
    int t60;
    unsigned int t61;
    unsigned int t62;
    unsigned int t63;
    unsigned int t64;
    unsigned int t65;
    unsigned int t66;
    char *t67;
    unsigned int t68;
    unsigned int t69;
    unsigned int t70;
    unsigned int t71;
    unsigned int t72;
    char *t73;
    char *t74;
    char *t75;
    char *t76;
    char *t78;
    unsigned int t79;
    unsigned int t80;
    unsigned int t81;
    unsigned int t82;
    unsigned int t83;
    unsigned int t84;
    unsigned int t85;
    unsigned int t86;
    unsigned int t87;

LAB0:    t0 = 1;
    t3 = (t2 + 48U);
    t4 = *((char **)t3);
    if (t4 == 0)
        goto LAB2;

LAB3:    goto *t4;

LAB2:    t4 = (t1 + 848);
    xsi_vlog_subprogram_setdisablestate(t4, &&LAB4);
    xsi_set_current_line(32, ng0);

LAB5:    xsi_set_current_line(33, ng0);
    t5 = (t1 + 4120);
    t6 = (t5 + 56U);
    t7 = *((char **)t6);
    t8 = (t1 + 2360);
    xsi_vlogvar_assign_value(t8, t7, 0, 0, 2);
    xsi_set_current_line(33, ng0);
    t4 = (t1 + 4280);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    t7 = (t1 + 2520);
    xsi_vlogvar_assign_value(t7, t6, 0, 0, 1);
    xsi_set_current_line(34, ng0);
    t4 = ((char*)((ng1)));
    t5 = (t4 + 4);
    t9 = *((unsigned int *)t5);
    t10 = (~(t9));
    t11 = *((unsigned int *)t4);
    t12 = (t11 & t10);
    t6 = (t1 + 7792);
    *((int *)t6) = t12;

LAB6:    t7 = (t1 + 7792);
    if (*((int *)t7) > 0)
        goto LAB7;

LAB8:    xsi_set_current_line(35, ng0);
    t4 = ((char*)((ng2)));
    t5 = (t1 + 3160);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 32);
    xsi_set_current_line(35, ng0);
    t4 = ((char*)((ng3)));
    t5 = (t1 + 3320);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 32);
    xsi_set_current_line(35, ng0);
    t4 = ((char*)((ng3)));
    t5 = (t1 + 3000);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 32);
    xsi_set_current_line(35, ng0);
    t4 = ((char*)((ng4)));
    t5 = (t1 + 3480);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 32);
    xsi_set_current_line(35, ng0);
    t4 = ((char*)((ng3)));
    t5 = (t1 + 3640);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 32);
    xsi_set_current_line(35, ng0);
    t4 = ((char*)((ng5)));
    memset(t15, 0, 8);
    xsi_vlog_signed_unary_minus(t15, 32, t4, 32);
    t5 = (t1 + 3800);
    xsi_vlogvar_assign_value(t5, t15, 0, 0, 32);
    xsi_set_current_line(35, ng0);
    t4 = ((char*)((ng5)));
    memset(t15, 0, 8);
    xsi_vlog_signed_unary_minus(t15, 32, t4, 32);
    t5 = (t1 + 3960);
    xsi_vlogvar_assign_value(t5, t15, 0, 0, 32);
    xsi_set_current_line(36, ng0);
    xsi_set_current_line(36, ng0);
    t4 = ((char*)((ng3)));
    t5 = (t1 + 2840);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 32);

LAB10:    t4 = (t1 + 2840);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    t7 = (t1 + 4440);
    t8 = (t7 + 56U);
    t13 = *((char **)t8);
    memset(t15, 0, 8);
    xsi_vlog_signed_less(t15, 32, t6, 32, t13, 32);
    t14 = (t15 + 4);
    t9 = *((unsigned int *)t14);
    t10 = (~(t9));
    t11 = *((unsigned int *)t15);
    t16 = (t11 & t10);
    t17 = (t16 != 0);
    if (t17 > 0)
        goto LAB11;

LAB12:
LAB4:    xsi_vlog_dispose_subprogram_invocation(t2);
    t4 = (t2 + 48U);
    *((char **)t4) = &&LAB2;
    t0 = 0;

LAB1:    return t0;
LAB7:    xsi_set_current_line(34, ng0);
    t8 = (t2 + 88U);
    t13 = *((char **)t8);
    t14 = (t13 + 0U);
    xsi_wp_set_status(t14, 1);
    *((char **)t3) = &&LAB9;
    goto LAB1;

LAB9:    t4 = (t1 + 7792);
    t12 = *((int *)t4);
    *((int *)t4) = (t12 - 1);
    goto LAB6;

LAB11:    xsi_set_current_line(36, ng0);

LAB13:    xsi_set_current_line(37, ng0);
    t18 = (t2 + 88U);
    t19 = *((char **)t18);
    t20 = (t19 + 16U);
    xsi_wp_set_status(t20, 1);
    *((char **)t3) = &&LAB14;
    goto LAB1;

LAB14:    xsi_set_current_line(37, ng0);
    t4 = ((char*)((ng6)));
    t5 = (t1 + 2040);
    xsi_vlogvar_wait_assign_value(t5, t4, 0, 0, 1, 0LL);
    xsi_set_current_line(38, ng0);
    t4 = (t2 + 88U);
    t5 = *((char **)t4);
    t6 = (t5 + 32U);
    xsi_wp_set_status(t6, 1);
    *((char **)t3) = &&LAB15;
    goto LAB1;

LAB15:    xsi_set_current_line(38, ng0);
    t4 = ((char*)((ng7)));
    t5 = (t1 + 2040);
    xsi_vlogvar_wait_assign_value(t5, t4, 0, 0, 1, 0LL);
    xsi_set_current_line(39, ng0);
    t4 = ((char*)((ng8)));
    t5 = (t4 + 4);
    t9 = *((unsigned int *)t5);
    t10 = (~(t9));
    t11 = *((unsigned int *)t4);
    t12 = (t11 & t10);
    t6 = (t1 + 7796);
    *((int *)t6) = t12;

LAB16:    t7 = (t1 + 7796);
    if (*((int *)t7) > 0)
        goto LAB17;

LAB18:    xsi_set_current_line(40, ng0);
    t4 = (t1 + 1480U);
    t5 = *((char **)t4);
    t4 = (t1 + 3160);
    t6 = (t4 + 56U);
    t7 = *((char **)t6);
    memset(t15, 0, 8);
    t8 = (t5 + 4);
    if (*((unsigned int *)t8) != 0)
        goto LAB21;

LAB20:    t13 = (t7 + 4);
    if (*((unsigned int *)t13) != 0)
        goto LAB21;

LAB24:    if (*((unsigned int *)t5) < *((unsigned int *)t7))
        goto LAB22;

LAB23:    t18 = (t15 + 4);
    t9 = *((unsigned int *)t18);
    t10 = (~(t9));
    t11 = *((unsigned int *)t15);
    t16 = (t11 & t10);
    t17 = (t16 != 0);
    if (t17 > 0)
        goto LAB25;

LAB26:
LAB27:    xsi_set_current_line(41, ng0);
    t4 = (t1 + 1480U);
    t5 = *((char **)t4);
    t4 = (t1 + 3320);
    t6 = (t4 + 56U);
    t7 = *((char **)t6);
    memset(t15, 0, 8);
    t8 = (t5 + 4);
    if (*((unsigned int *)t8) != 0)
        goto LAB29;

LAB28:    t13 = (t7 + 4);
    if (*((unsigned int *)t13) != 0)
        goto LAB29;

LAB32:    if (*((unsigned int *)t5) > *((unsigned int *)t7))
        goto LAB30;

LAB31:    t18 = (t15 + 4);
    t9 = *((unsigned int *)t18);
    t10 = (~(t9));
    t11 = *((unsigned int *)t15);
    t16 = (t11 & t10);
    t17 = (t16 != 0);
    if (t17 > 0)
        goto LAB33;

LAB34:
LAB35:    xsi_set_current_line(42, ng0);
    t4 = (t1 + 3480);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    t7 = ((char*)((ng4)));
    memset(t15, 0, 8);
    xsi_vlog_signed_less(t15, 32, t6, 32, t7, 32);
    memset(t21, 0, 8);
    t8 = (t15 + 4);
    t9 = *((unsigned int *)t8);
    t10 = (~(t9));
    t11 = *((unsigned int *)t15);
    t16 = (t11 & t10);
    t17 = (t16 & 1U);
    if (t17 != 0)
        goto LAB36;

LAB37:    if (*((unsigned int *)t8) != 0)
        goto LAB38;

LAB39:    t14 = (t21 + 4);
    t22 = *((unsigned int *)t21);
    t23 = *((unsigned int *)t14);
    t24 = (t22 || t23);
    if (t24 > 0)
        goto LAB40;

LAB41:    memcpy(t36, t21, 8);

LAB42:    t67 = (t36 + 4);
    t68 = *((unsigned int *)t67);
    t69 = (~(t68));
    t70 = *((unsigned int *)t36);
    t71 = (t70 & t69);
    t72 = (t71 != 0);
    if (t72 > 0)
        goto LAB55;

LAB56:
LAB57:    xsi_set_current_line(43, ng0);
    t4 = (t1 + 1480U);
    t5 = *((char **)t4);
    memcpy(t15, t5, 8);
    t4 = (t1 + 3480);
    xsi_vlogvar_assign_value(t4, t15, 0, 0, 32);
    xsi_set_current_line(44, ng0);
    t4 = (t1 + 3800);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    t7 = ((char*)((ng3)));
    memset(t15, 0, 8);
    xsi_vlog_signed_less(t15, 32, t6, 32, t7, 32);
    memset(t21, 0, 8);
    t8 = (t15 + 4);
    t9 = *((unsigned int *)t8);
    t10 = (~(t9));
    t11 = *((unsigned int *)t15);
    t16 = (t11 & t10);
    t17 = (t16 & 1U);
    if (t17 != 0)
        goto LAB58;

LAB59:    if (*((unsigned int *)t8) != 0)
        goto LAB60;

LAB61:    t14 = (t21 + 4);
    t22 = *((unsigned int *)t21);
    t23 = (!(t22));
    t24 = *((unsigned int *)t14);
    t30 = (t23 || t24);
    if (t30 > 0)
        goto LAB62;

LAB63:    memcpy(t36, t21, 8);

LAB64:    t74 = (t36 + 4);
    t83 = *((unsigned int *)t74);
    t84 = (~(t83));
    t85 = *((unsigned int *)t36);
    t86 = (t85 & t84);
    t87 = (t86 != 0);
    if (t87 > 0)
        goto LAB76;

LAB77:    xsi_set_current_line(45, ng0);
    t4 = (t1 + 3960);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    t7 = ((char*)((ng3)));
    memset(t15, 0, 8);
    xsi_vlog_signed_less(t15, 32, t6, 32, t7, 32);
    memset(t21, 0, 8);
    t8 = (t15 + 4);
    t9 = *((unsigned int *)t8);
    t10 = (~(t9));
    t11 = *((unsigned int *)t15);
    t16 = (t11 & t10);
    t17 = (t16 & 1U);
    if (t17 != 0)
        goto LAB79;

LAB80:    if (*((unsigned int *)t8) != 0)
        goto LAB81;

LAB82:    t14 = (t21 + 4);
    t22 = *((unsigned int *)t21);
    t23 = (!(t22));
    t24 = *((unsigned int *)t14);
    t30 = (t23 || t24);
    if (t30 > 0)
        goto LAB83;

LAB84:    memcpy(t36, t21, 8);

LAB85:    t74 = (t36 + 4);
    t83 = *((unsigned int *)t74);
    t84 = (~(t83));
    t85 = *((unsigned int *)t36);
    t86 = (t85 & t84);
    t87 = (t86 != 0);
    if (t87 > 0)
        goto LAB97;

LAB98:    xsi_set_current_line(46, ng0);
    t4 = ((char*)((ng9)));
    t5 = (t1 + 3640);
    xsi_vlogvar_assign_value(t5, t4, 0, 0, 32);

LAB99:
LAB78:    xsi_set_current_line(36, ng0);
    t4 = (t1 + 2840);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    t7 = ((char*)((ng5)));
    memset(t15, 0, 8);
    xsi_vlog_signed_add(t15, 32, t6, 32, t7, 32);
    t8 = (t1 + 2840);
    xsi_vlogvar_assign_value(t8, t15, 0, 0, 32);
    goto LAB10;

LAB17:    xsi_set_current_line(39, ng0);
    t8 = (t2 + 88U);
    t13 = *((char **)t8);
    t14 = (t13 + 48U);
    xsi_wp_set_status(t14, 1);
    *((char **)t3) = &&LAB19;
    goto LAB1;

LAB19:    t4 = (t1 + 7796);
    t12 = *((int *)t4);
    *((int *)t4) = (t12 - 1);
    goto LAB16;

LAB21:    t14 = (t15 + 4);
    *((unsigned int *)t15) = 1;
    *((unsigned int *)t14) = 1;
    goto LAB23;

LAB22:    *((unsigned int *)t15) = 1;
    goto LAB23;

LAB25:    xsi_set_current_line(40, ng0);
    t19 = (t1 + 1480U);
    t20 = *((char **)t19);
    memcpy(t21, t20, 8);
    t19 = (t1 + 3160);
    xsi_vlogvar_assign_value(t19, t21, 0, 0, 32);
    goto LAB27;

LAB29:    t14 = (t15 + 4);
    *((unsigned int *)t15) = 1;
    *((unsigned int *)t14) = 1;
    goto LAB31;

LAB30:    *((unsigned int *)t15) = 1;
    goto LAB31;

LAB33:    xsi_set_current_line(41, ng0);
    t19 = (t1 + 1480U);
    t20 = *((char **)t19);
    memcpy(t21, t20, 8);
    t19 = (t1 + 3320);
    xsi_vlogvar_assign_value(t19, t21, 0, 0, 32);
    goto LAB35;

LAB36:    *((unsigned int *)t21) = 1;
    goto LAB39;

LAB38:    t13 = (t21 + 4);
    *((unsigned int *)t21) = 1;
    *((unsigned int *)t13) = 1;
    goto LAB39;

LAB40:    t18 = (t1 + 1480U);
    t19 = *((char **)t18);
    t18 = ((char*)((ng4)));
    memset(t25, 0, 8);
    t20 = (t19 + 4);
    if (*((unsigned int *)t20) != 0)
        goto LAB44;

LAB43:    t26 = (t18 + 4);
    if (*((unsigned int *)t26) != 0)
        goto LAB44;

LAB47:    if (*((unsigned int *)t19) < *((unsigned int *)t18))
        goto LAB46;

LAB45:    *((unsigned int *)t25) = 1;

LAB46:    memset(t28, 0, 8);
    t29 = (t25 + 4);
    t30 = *((unsigned int *)t29);
    t31 = (~(t30));
    t32 = *((unsigned int *)t25);
    t33 = (t32 & t31);
    t34 = (t33 & 1U);
    if (t34 != 0)
        goto LAB48;

LAB49:    if (*((unsigned int *)t29) != 0)
        goto LAB50;

LAB51:    t37 = *((unsigned int *)t21);
    t38 = *((unsigned int *)t28);
    t39 = (t37 & t38);
    *((unsigned int *)t36) = t39;
    t40 = (t21 + 4);
    t41 = (t28 + 4);
    t42 = (t36 + 4);
    t43 = *((unsigned int *)t40);
    t44 = *((unsigned int *)t41);
    t45 = (t43 | t44);
    *((unsigned int *)t42) = t45;
    t46 = *((unsigned int *)t42);
    t47 = (t46 != 0);
    if (t47 == 1)
        goto LAB52;

LAB53:
LAB54:    goto LAB42;

LAB44:    t27 = (t25 + 4);
    *((unsigned int *)t25) = 1;
    *((unsigned int *)t27) = 1;
    goto LAB46;

LAB48:    *((unsigned int *)t28) = 1;
    goto LAB51;

LAB50:    t35 = (t28 + 4);
    *((unsigned int *)t28) = 1;
    *((unsigned int *)t35) = 1;
    goto LAB51;

LAB52:    t48 = *((unsigned int *)t36);
    t49 = *((unsigned int *)t42);
    *((unsigned int *)t36) = (t48 | t49);
    t50 = (t21 + 4);
    t51 = (t28 + 4);
    t52 = *((unsigned int *)t21);
    t53 = (~(t52));
    t54 = *((unsigned int *)t50);
    t55 = (~(t54));
    t56 = *((unsigned int *)t28);
    t57 = (~(t56));
    t58 = *((unsigned int *)t51);
    t59 = (~(t58));
    t12 = (t53 & t55);
    t60 = (t57 & t59);
    t61 = (~(t12));
    t62 = (~(t60));
    t63 = *((unsigned int *)t42);
    *((unsigned int *)t42) = (t63 & t61);
    t64 = *((unsigned int *)t42);
    *((unsigned int *)t42) = (t64 & t62);
    t65 = *((unsigned int *)t36);
    *((unsigned int *)t36) = (t65 & t61);
    t66 = *((unsigned int *)t36);
    *((unsigned int *)t36) = (t66 & t62);
    goto LAB54;

LAB55:    xsi_set_current_line(42, ng0);
    t73 = (t1 + 3000);
    t74 = (t73 + 56U);
    t75 = *((char **)t74);
    t76 = ((char*)((ng5)));
    memset(t77, 0, 8);
    xsi_vlog_signed_add(t77, 32, t75, 32, t76, 32);
    t78 = (t1 + 3000);
    xsi_vlogvar_assign_value(t78, t77, 0, 0, 32);
    goto LAB57;

LAB58:    *((unsigned int *)t21) = 1;
    goto LAB61;

LAB60:    t13 = (t21 + 4);
    *((unsigned int *)t21) = 1;
    *((unsigned int *)t13) = 1;
    goto LAB61;

LAB62:    t18 = (t1 + 1480U);
    t19 = *((char **)t18);
    t18 = (t1 + 3800);
    t20 = (t18 + 56U);
    t26 = *((char **)t20);
    memset(t25, 0, 8);
    t27 = (t19 + 4);
    t29 = (t26 + 4);
    t31 = *((unsigned int *)t19);
    t32 = *((unsigned int *)t26);
    t33 = (t31 ^ t32);
    t34 = *((unsigned int *)t27);
    t37 = *((unsigned int *)t29);
    t38 = (t34 ^ t37);
    t39 = (t33 | t38);
    t43 = *((unsigned int *)t27);
    t44 = *((unsigned int *)t29);
    t45 = (t43 | t44);
    t46 = (~(t45));
    t47 = (t39 & t46);
    if (t47 != 0)
        goto LAB68;

LAB65:    if (t45 != 0)
        goto LAB67;

LAB66:    *((unsigned int *)t25) = 1;

LAB68:    memset(t28, 0, 8);
    t40 = (t25 + 4);
    t48 = *((unsigned int *)t40);
    t49 = (~(t48));
    t52 = *((unsigned int *)t25);
    t53 = (t52 & t49);
    t54 = (t53 & 1U);
    if (t54 != 0)
        goto LAB69;

LAB70:    if (*((unsigned int *)t40) != 0)
        goto LAB71;

LAB72:    t55 = *((unsigned int *)t21);
    t56 = *((unsigned int *)t28);
    t57 = (t55 | t56);
    *((unsigned int *)t36) = t57;
    t42 = (t21 + 4);
    t50 = (t28 + 4);
    t51 = (t36 + 4);
    t58 = *((unsigned int *)t42);
    t59 = *((unsigned int *)t50);
    t61 = (t58 | t59);
    *((unsigned int *)t51) = t61;
    t62 = *((unsigned int *)t51);
    t63 = (t62 != 0);
    if (t63 == 1)
        goto LAB73;

LAB74:
LAB75:    goto LAB64;

LAB67:    t35 = (t25 + 4);
    *((unsigned int *)t25) = 1;
    *((unsigned int *)t35) = 1;
    goto LAB68;

LAB69:    *((unsigned int *)t28) = 1;
    goto LAB72;

LAB71:    t41 = (t28 + 4);
    *((unsigned int *)t28) = 1;
    *((unsigned int *)t41) = 1;
    goto LAB72;

LAB73:    t64 = *((unsigned int *)t36);
    t65 = *((unsigned int *)t51);
    *((unsigned int *)t36) = (t64 | t65);
    t67 = (t21 + 4);
    t73 = (t28 + 4);
    t66 = *((unsigned int *)t67);
    t68 = (~(t66));
    t69 = *((unsigned int *)t21);
    t12 = (t69 & t68);
    t70 = *((unsigned int *)t73);
    t71 = (~(t70));
    t72 = *((unsigned int *)t28);
    t60 = (t72 & t71);
    t79 = (~(t12));
    t80 = (~(t60));
    t81 = *((unsigned int *)t51);
    *((unsigned int *)t51) = (t81 & t79);
    t82 = *((unsigned int *)t51);
    *((unsigned int *)t51) = (t82 & t80);
    goto LAB75;

LAB76:    xsi_set_current_line(44, ng0);
    t75 = (t1 + 1480U);
    t76 = *((char **)t75);
    memcpy(t77, t76, 8);
    t75 = (t1 + 3800);
    xsi_vlogvar_assign_value(t75, t77, 0, 0, 32);
    goto LAB78;

LAB79:    *((unsigned int *)t21) = 1;
    goto LAB82;

LAB81:    t13 = (t21 + 4);
    *((unsigned int *)t21) = 1;
    *((unsigned int *)t13) = 1;
    goto LAB82;

LAB83:    t18 = (t1 + 1480U);
    t19 = *((char **)t18);
    t18 = (t1 + 3960);
    t20 = (t18 + 56U);
    t26 = *((char **)t20);
    memset(t25, 0, 8);
    t27 = (t19 + 4);
    t29 = (t26 + 4);
    t31 = *((unsigned int *)t19);
    t32 = *((unsigned int *)t26);
    t33 = (t31 ^ t32);
    t34 = *((unsigned int *)t27);
    t37 = *((unsigned int *)t29);
    t38 = (t34 ^ t37);
    t39 = (t33 | t38);
    t43 = *((unsigned int *)t27);
    t44 = *((unsigned int *)t29);
    t45 = (t43 | t44);
    t46 = (~(t45));
    t47 = (t39 & t46);
    if (t47 != 0)
        goto LAB89;

LAB86:    if (t45 != 0)
        goto LAB88;

LAB87:    *((unsigned int *)t25) = 1;

LAB89:    memset(t28, 0, 8);
    t40 = (t25 + 4);
    t48 = *((unsigned int *)t40);
    t49 = (~(t48));
    t52 = *((unsigned int *)t25);
    t53 = (t52 & t49);
    t54 = (t53 & 1U);
    if (t54 != 0)
        goto LAB90;

LAB91:    if (*((unsigned int *)t40) != 0)
        goto LAB92;

LAB93:    t55 = *((unsigned int *)t21);
    t56 = *((unsigned int *)t28);
    t57 = (t55 | t56);
    *((unsigned int *)t36) = t57;
    t42 = (t21 + 4);
    t50 = (t28 + 4);
    t51 = (t36 + 4);
    t58 = *((unsigned int *)t42);
    t59 = *((unsigned int *)t50);
    t61 = (t58 | t59);
    *((unsigned int *)t51) = t61;
    t62 = *((unsigned int *)t51);
    t63 = (t62 != 0);
    if (t63 == 1)
        goto LAB94;

LAB95:
LAB96:    goto LAB85;

LAB88:    t35 = (t25 + 4);
    *((unsigned int *)t25) = 1;
    *((unsigned int *)t35) = 1;
    goto LAB89;

LAB90:    *((unsigned int *)t28) = 1;
    goto LAB93;

LAB92:    t41 = (t28 + 4);
    *((unsigned int *)t28) = 1;
    *((unsigned int *)t41) = 1;
    goto LAB93;

LAB94:    t64 = *((unsigned int *)t36);
    t65 = *((unsigned int *)t51);
    *((unsigned int *)t36) = (t64 | t65);
    t67 = (t21 + 4);
    t73 = (t28 + 4);
    t66 = *((unsigned int *)t67);
    t68 = (~(t66));
    t69 = *((unsigned int *)t21);
    t12 = (t69 & t68);
    t70 = *((unsigned int *)t73);
    t71 = (~(t70));
    t72 = *((unsigned int *)t28);
    t60 = (t72 & t71);
    t79 = (~(t12));
    t80 = (~(t60));
    t81 = *((unsigned int *)t51);
    *((unsigned int *)t51) = (t81 & t79);
    t82 = *((unsigned int *)t51);
    *((unsigned int *)t51) = (t82 & t80);
    goto LAB96;

LAB97:    xsi_set_current_line(45, ng0);
    t75 = (t1 + 1480U);
    t76 = *((char **)t75);
    memcpy(t77, t76, 8);
    t75 = (t1 + 3960);
    xsi_vlogvar_assign_value(t75, t77, 0, 0, 32);
    goto LAB99;

}

static void Always_26_0(char *t0)
{
    char t3[8];
    char *t1;
    char *t2;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    unsigned int t8;
    unsigned int t9;
    unsigned int t10;
    unsigned int t11;
    unsigned int t12;
    char *t13;
    char *t14;
    char *t15;
    unsigned int t16;
    unsigned int t17;
    unsigned int t18;
    unsigned int t19;
    unsigned int t20;
    unsigned int t21;
    unsigned int t22;
    unsigned int t23;
    char *t24;

LAB0:    t1 = (t0 + 5352U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(26, ng0);
    t2 = (t0 + 5160);
    xsi_process_wait(t2, 10000LL);
    *((char **)t1) = &&LAB4;

LAB1:    return;
LAB4:    xsi_set_current_line(26, ng0);
    t4 = (t0 + 1880);
    t5 = (t4 + 56U);
    t6 = *((char **)t5);
    memset(t3, 0, 8);
    t7 = (t6 + 4);
    t8 = *((unsigned int *)t7);
    t9 = (~(t8));
    t10 = *((unsigned int *)t6);
    t11 = (t10 & t9);
    t12 = (t11 & 1U);
    if (t12 != 0)
        goto LAB8;

LAB6:    if (*((unsigned int *)t7) == 0)
        goto LAB5;

LAB7:    t13 = (t3 + 4);
    *((unsigned int *)t3) = 1;
    *((unsigned int *)t13) = 1;

LAB8:    t14 = (t3 + 4);
    t15 = (t6 + 4);
    t16 = *((unsigned int *)t6);
    t17 = (~(t16));
    *((unsigned int *)t3) = t17;
    *((unsigned int *)t14) = 0;
    if (*((unsigned int *)t15) != 0)
        goto LAB10;

LAB9:    t22 = *((unsigned int *)t3);
    *((unsigned int *)t3) = (t22 & 1U);
    t23 = *((unsigned int *)t14);
    *((unsigned int *)t14) = (t23 & 1U);
    t24 = (t0 + 1880);
    xsi_vlogvar_assign_value(t24, t3, 0, 0, 1);
    goto LAB2;

LAB5:    *((unsigned int *)t3) = 1;
    goto LAB8;

LAB10:    t18 = *((unsigned int *)t3);
    t19 = *((unsigned int *)t15);
    *((unsigned int *)t3) = (t18 | t19);
    t20 = *((unsigned int *)t14);
    t21 = *((unsigned int *)t15);
    *((unsigned int *)t14) = (t20 | t21);
    goto LAB9;

}

static void Initial_51_1(char *t0)
{
    char t24[8];
    char t25[8];
    char t35[8];
    char t36[8];
    char t42[8];
    char t64[8];
    char t78[8];
    char t79[8];
    char t87[8];
    char t115[8];
    char t132[8];
    char t133[8];
    char t141[8];
    char t179[8];
    char *t1;
    char *t2;
    char *t3;
    char *t4;
    char *t5;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    char *t10;
    char *t11;
    char *t12;
    char *t13;
    char *t14;
    char *t15;
    char *t16;
    char *t17;
    char *t18;
    int t19;
    char *t20;
    char *t21;
    char *t22;
    char *t23;
    unsigned int t26;
    unsigned int t27;
    unsigned int t28;
    unsigned int t29;
    unsigned int t30;
    unsigned int t31;
    unsigned int t32;
    unsigned int t33;
    unsigned int t34;
    unsigned int t37;
    unsigned int t38;
    unsigned int t39;
    unsigned int t40;
    unsigned int t41;
    unsigned int t43;
    unsigned int t44;
    unsigned int t45;
    unsigned int t46;
    unsigned int t47;
    unsigned int t48;
    unsigned int t49;
    unsigned int t50;
    unsigned int t51;
    unsigned int t52;
    unsigned int t53;
    unsigned int t54;
    unsigned int t55;
    unsigned int t56;
    unsigned int t57;
    unsigned int t58;
    int t59;
    unsigned int t60;
    unsigned int t61;
    unsigned int t62;
    unsigned int t63;
    unsigned int t65;
    unsigned int t66;
    unsigned int t67;
    unsigned int t68;
    unsigned int t69;
    unsigned int t70;
    unsigned int t71;
    unsigned int t72;
    unsigned int t73;
    char *t74;
    char *t75;
    char *t76;
    char *t77;
    char *t80;
    unsigned int t81;
    unsigned int t82;
    unsigned int t83;
    unsigned int t84;
    unsigned int t85;
    char *t86;
    unsigned int t88;
    unsigned int t89;
    unsigned int t90;
    char *t91;
    char *t92;
    char *t93;
    unsigned int t94;
    unsigned int t95;
    unsigned int t96;
    unsigned int t97;
    unsigned int t98;
    unsigned int t99;
    unsigned int t100;
    char *t101;
    char *t102;
    unsigned int t103;
    unsigned int t104;
    unsigned int t105;
    int t106;
    unsigned int t107;
    unsigned int t108;
    unsigned int t109;
    int t110;
    unsigned int t111;
    unsigned int t112;
    unsigned int t113;
    unsigned int t114;
    char *t116;
    unsigned int t117;
    unsigned int t118;
    unsigned int t119;
    unsigned int t120;
    unsigned int t121;
    char *t122;
    char *t123;
    unsigned int t124;
    unsigned int t125;
    unsigned int t126;
    unsigned int t127;
    char *t128;
    char *t129;
    char *t130;
    char *t131;
    char *t134;
    unsigned int t135;
    unsigned int t136;
    unsigned int t137;
    unsigned int t138;
    unsigned int t139;
    char *t140;
    unsigned int t142;
    unsigned int t143;
    unsigned int t144;
    char *t145;
    char *t146;
    char *t147;
    unsigned int t148;
    unsigned int t149;
    unsigned int t150;
    unsigned int t151;
    unsigned int t152;
    unsigned int t153;
    unsigned int t154;
    char *t155;
    char *t156;
    unsigned int t157;
    unsigned int t158;
    unsigned int t159;
    int t160;
    unsigned int t161;
    unsigned int t162;
    unsigned int t163;
    int t164;
    unsigned int t165;
    unsigned int t166;
    unsigned int t167;
    unsigned int t168;
    char *t169;
    unsigned int t170;
    unsigned int t171;
    unsigned int t172;
    unsigned int t173;
    unsigned int t174;
    char *t175;
    char *t176;
    char *t177;
    char *t178;
    char *t180;

LAB0:    t1 = (t0 + 5600U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(51, ng0);

LAB4:    xsi_set_current_line(52, ng0);
    t2 = ((char*)((ng7)));
    t3 = ((char*)((ng7)));
    t4 = ((char*)((ng10)));
    t5 = (t0 + 5408);
    t6 = (t0 + 848);
    t7 = xsi_create_subprogram_invocation(t5, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 4120);
    xsi_vlogvar_assign_value(t8, t2, 0, 0, 2);
    t9 = (t0 + 4280);
    xsi_vlogvar_assign_value(t9, t3, 0, 0, 1);
    t10 = (t0 + 4440);
    xsi_vlogvar_assign_value(t10, t4, 0, 0, 32);

LAB7:    t11 = (t0 + 5504);
    t12 = *((char **)t11);
    t13 = (t12 + 80U);
    t14 = *((char **)t13);
    t15 = (t14 + 272U);
    t16 = *((char **)t15);
    t17 = (t16 + 0U);
    t18 = *((char **)t17);
    t19 = ((int  (*)(char *, char *))t18)(t0, t12);

LAB9:    if (t19 != 0)
        goto LAB10;

LAB5:    t12 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t12);

LAB6:    t20 = (t0 + 5504);
    t21 = *((char **)t20);
    t20 = (t0 + 848);
    t22 = (t0 + 5408);
    t23 = 0;
    xsi_delete_subprogram_invocation(t20, t21, t0, t22, t23);
    xsi_set_current_line(53, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = (t0 + 3320);
    t6 = (t5 + 56U);
    t7 = *((char **)t6);
    t8 = (t0 + 3000);
    t9 = (t8 + 56U);
    t10 = *((char **)t9);
    xsi_vlogfile_write(1, 0, 0, ng11, 4, t0, (char)119, t4, 32, (char)119, t7, 32, (char)119, t10, 32);
    xsi_set_current_line(54, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = ((char*)((ng12)));
    memset(t24, 0, 8);
    xsi_vlog_signed_less(t24, 32, t4, 32, t5, 32);
    memset(t25, 0, 8);
    t6 = (t24 + 4);
    t26 = *((unsigned int *)t6);
    t27 = (~(t26));
    t28 = *((unsigned int *)t24);
    t29 = (t28 & t27);
    t30 = (t29 & 1U);
    if (t30 != 0)
        goto LAB11;

LAB12:    if (*((unsigned int *)t6) != 0)
        goto LAB13;

LAB14:    t8 = (t25 + 4);
    t31 = *((unsigned int *)t25);
    t32 = (!(t31));
    t33 = *((unsigned int *)t8);
    t34 = (t32 || t33);
    if (t34 > 0)
        goto LAB15;

LAB16:    memcpy(t42, t25, 8);

LAB17:    memset(t64, 0, 8);
    t21 = (t42 + 4);
    t65 = *((unsigned int *)t21);
    t66 = (~(t65));
    t67 = *((unsigned int *)t42);
    t68 = (t67 & t66);
    t69 = (t68 & 1U);
    if (t69 != 0)
        goto LAB25;

LAB26:    if (*((unsigned int *)t21) != 0)
        goto LAB27;

LAB28:    t23 = (t64 + 4);
    t70 = *((unsigned int *)t64);
    t71 = (!(t70));
    t72 = *((unsigned int *)t23);
    t73 = (t71 || t72);
    if (t73 > 0)
        goto LAB29;

LAB30:    memcpy(t87, t64, 8);

LAB31:    memset(t115, 0, 8);
    t116 = (t87 + 4);
    t117 = *((unsigned int *)t116);
    t118 = (~(t117));
    t119 = *((unsigned int *)t87);
    t120 = (t119 & t118);
    t121 = (t120 & 1U);
    if (t121 != 0)
        goto LAB39;

LAB40:    if (*((unsigned int *)t116) != 0)
        goto LAB41;

LAB42:    t123 = (t115 + 4);
    t124 = *((unsigned int *)t115);
    t125 = (!(t124));
    t126 = *((unsigned int *)t123);
    t127 = (t125 || t126);
    if (t127 > 0)
        goto LAB43;

LAB44:    memcpy(t141, t115, 8);

LAB45:    t169 = (t141 + 4);
    t170 = *((unsigned int *)t169);
    t171 = (~(t170));
    t172 = *((unsigned int *)t141);
    t173 = (t172 & t171);
    t174 = (t173 != 0);
    if (t174 > 0)
        goto LAB53;

LAB54:
LAB55:    xsi_set_current_line(56, ng0);
    t2 = ((char*)((ng6)));
    t3 = ((char*)((ng7)));
    t4 = ((char*)((ng10)));
    t5 = (t0 + 5408);
    t6 = (t0 + 848);
    t7 = xsi_create_subprogram_invocation(t5, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 4120);
    xsi_vlogvar_assign_value(t8, t2, 0, 0, 2);
    t9 = (t0 + 4280);
    xsi_vlogvar_assign_value(t9, t3, 0, 0, 1);
    t10 = (t0 + 4440);
    xsi_vlogvar_assign_value(t10, t4, 0, 0, 32);

LAB58:    t11 = (t0 + 5504);
    t12 = *((char **)t11);
    t13 = (t12 + 80U);
    t14 = *((char **)t13);
    t15 = (t14 + 272U);
    t16 = *((char **)t15);
    t17 = (t16 + 0U);
    t18 = *((char **)t17);
    t19 = ((int  (*)(char *, char *))t18)(t0, t12);

LAB60:    if (t19 != 0)
        goto LAB61;

LAB56:    t12 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t12);

LAB57:    t20 = (t0 + 5504);
    t21 = *((char **)t20);
    t20 = (t0 + 848);
    t22 = (t0 + 5408);
    t23 = 0;
    xsi_delete_subprogram_invocation(t20, t21, t0, t22, t23);
    xsi_set_current_line(57, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = (t0 + 3320);
    t6 = (t5 + 56U);
    t7 = *((char **)t6);
    xsi_vlogfile_write(1, 0, 0, ng16, 3, t0, (char)119, t4, 32, (char)119, t7, 32);
    xsi_set_current_line(58, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = ((char*)((ng12)));
    memset(t24, 0, 8);
    xsi_vlog_signed_less(t24, 32, t4, 32, t5, 32);
    memset(t25, 0, 8);
    t6 = (t24 + 4);
    t26 = *((unsigned int *)t6);
    t27 = (~(t26));
    t28 = *((unsigned int *)t24);
    t29 = (t28 & t27);
    t30 = (t29 & 1U);
    if (t30 != 0)
        goto LAB62;

LAB63:    if (*((unsigned int *)t6) != 0)
        goto LAB64;

LAB65:    t8 = (t25 + 4);
    t31 = *((unsigned int *)t25);
    t32 = (!(t31));
    t33 = *((unsigned int *)t8);
    t34 = (t32 || t33);
    if (t34 > 0)
        goto LAB66;

LAB67:    memcpy(t42, t25, 8);

LAB68:    t21 = (t42 + 4);
    t65 = *((unsigned int *)t21);
    t66 = (~(t65));
    t67 = *((unsigned int *)t42);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB76;

LAB77:
LAB78:    xsi_set_current_line(60, ng0);
    t2 = ((char*)((ng17)));
    t3 = ((char*)((ng7)));
    t4 = ((char*)((ng10)));
    t5 = (t0 + 5408);
    t6 = (t0 + 848);
    t7 = xsi_create_subprogram_invocation(t5, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 4120);
    xsi_vlogvar_assign_value(t8, t2, 0, 0, 2);
    t9 = (t0 + 4280);
    xsi_vlogvar_assign_value(t9, t3, 0, 0, 1);
    t10 = (t0 + 4440);
    xsi_vlogvar_assign_value(t10, t4, 0, 0, 32);

LAB81:    t11 = (t0 + 5504);
    t12 = *((char **)t11);
    t13 = (t12 + 80U);
    t14 = *((char **)t13);
    t15 = (t14 + 272U);
    t16 = *((char **)t15);
    t17 = (t16 + 0U);
    t18 = *((char **)t17);
    t19 = ((int  (*)(char *, char *))t18)(t0, t12);

LAB83:    if (t19 != 0)
        goto LAB84;

LAB79:    t12 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t12);

LAB80:    t20 = (t0 + 5504);
    t21 = *((char **)t20);
    t20 = (t0 + 848);
    t22 = (t0 + 5408);
    t23 = 0;
    xsi_delete_subprogram_invocation(t20, t21, t0, t22, t23);
    xsi_set_current_line(61, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = (t0 + 3320);
    t6 = (t5 + 56U);
    t7 = *((char **)t6);
    xsi_vlogfile_write(1, 0, 0, ng18, 3, t0, (char)119, t4, 32, (char)119, t7, 32);
    xsi_set_current_line(62, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = ((char*)((ng19)));
    memset(t24, 0, 8);
    xsi_vlog_signed_not_equal(t24, 32, t4, 32, t5, 32);
    memset(t25, 0, 8);
    t6 = (t24 + 4);
    t26 = *((unsigned int *)t6);
    t27 = (~(t26));
    t28 = *((unsigned int *)t24);
    t29 = (t28 & t27);
    t30 = (t29 & 1U);
    if (t30 != 0)
        goto LAB85;

LAB86:    if (*((unsigned int *)t6) != 0)
        goto LAB87;

LAB88:    t8 = (t25 + 4);
    t31 = *((unsigned int *)t25);
    t32 = (!(t31));
    t33 = *((unsigned int *)t8);
    t34 = (t32 || t33);
    if (t34 > 0)
        goto LAB89;

LAB90:    memcpy(t42, t25, 8);

LAB91:    memset(t64, 0, 8);
    t21 = (t42 + 4);
    t65 = *((unsigned int *)t21);
    t66 = (~(t65));
    t67 = *((unsigned int *)t42);
    t68 = (t67 & t66);
    t69 = (t68 & 1U);
    if (t69 != 0)
        goto LAB99;

LAB100:    if (*((unsigned int *)t21) != 0)
        goto LAB101;

LAB102:    t23 = (t64 + 4);
    t70 = *((unsigned int *)t64);
    t71 = (!(t70));
    t72 = *((unsigned int *)t23);
    t73 = (t71 || t72);
    if (t73 > 0)
        goto LAB103;

LAB104:    memcpy(t87, t64, 8);

LAB105:    t116 = (t87 + 4);
    t117 = *((unsigned int *)t116);
    t118 = (~(t117));
    t119 = *((unsigned int *)t87);
    t120 = (t119 & t118);
    t121 = (t120 != 0);
    if (t121 > 0)
        goto LAB113;

LAB114:
LAB115:    xsi_set_current_line(64, ng0);
    t2 = ((char*)((ng21)));
    t3 = ((char*)((ng7)));
    t4 = ((char*)((ng10)));
    t5 = (t0 + 5408);
    t6 = (t0 + 848);
    t7 = xsi_create_subprogram_invocation(t5, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 4120);
    xsi_vlogvar_assign_value(t8, t2, 0, 0, 2);
    t9 = (t0 + 4280);
    xsi_vlogvar_assign_value(t9, t3, 0, 0, 1);
    t10 = (t0 + 4440);
    xsi_vlogvar_assign_value(t10, t4, 0, 0, 32);

LAB118:    t11 = (t0 + 5504);
    t12 = *((char **)t11);
    t13 = (t12 + 80U);
    t14 = *((char **)t13);
    t15 = (t14 + 272U);
    t16 = *((char **)t15);
    t17 = (t16 + 0U);
    t18 = *((char **)t17);
    t19 = ((int  (*)(char *, char *))t18)(t0, t12);

LAB120:    if (t19 != 0)
        goto LAB121;

LAB116:    t12 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t12);

LAB117:    t20 = (t0 + 5504);
    t21 = *((char **)t20);
    t20 = (t0 + 848);
    t22 = (t0 + 5408);
    t23 = 0;
    xsi_delete_subprogram_invocation(t20, t21, t0, t22, t23);
    xsi_set_current_line(65, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = (t0 + 3320);
    t6 = (t5 + 56U);
    t7 = *((char **)t6);
    xsi_vlogfile_write(1, 0, 0, ng22, 3, t0, (char)119, t4, 32, (char)119, t7, 32);
    xsi_set_current_line(66, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = ((char*)((ng12)));
    memset(t24, 0, 8);
    xsi_vlog_signed_less(t24, 32, t4, 32, t5, 32);
    memset(t25, 0, 8);
    t6 = (t24 + 4);
    t26 = *((unsigned int *)t6);
    t27 = (~(t26));
    t28 = *((unsigned int *)t24);
    t29 = (t28 & t27);
    t30 = (t29 & 1U);
    if (t30 != 0)
        goto LAB122;

LAB123:    if (*((unsigned int *)t6) != 0)
        goto LAB124;

LAB125:    t8 = (t25 + 4);
    t31 = *((unsigned int *)t25);
    t32 = (!(t31));
    t33 = *((unsigned int *)t8);
    t34 = (t32 || t33);
    if (t34 > 0)
        goto LAB126;

LAB127:    memcpy(t42, t25, 8);

LAB128:    t21 = (t42 + 4);
    t65 = *((unsigned int *)t21);
    t66 = (~(t65));
    t67 = *((unsigned int *)t42);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB136;

LAB137:
LAB138:    xsi_set_current_line(68, ng0);
    t2 = ((char*)((ng7)));
    t3 = ((char*)((ng6)));
    t4 = ((char*)((ng10)));
    t5 = (t0 + 5408);
    t6 = (t0 + 848);
    t7 = xsi_create_subprogram_invocation(t5, 0, t0, t6, 0, 0);
    xsi_vlog_subprogram_pushinvocation(t6, t7);
    t8 = (t0 + 4120);
    xsi_vlogvar_assign_value(t8, t2, 0, 0, 2);
    t9 = (t0 + 4280);
    xsi_vlogvar_assign_value(t9, t3, 0, 0, 1);
    t10 = (t0 + 4440);
    xsi_vlogvar_assign_value(t10, t4, 0, 0, 32);

LAB141:    t11 = (t0 + 5504);
    t12 = *((char **)t11);
    t13 = (t12 + 80U);
    t14 = *((char **)t13);
    t15 = (t14 + 272U);
    t16 = *((char **)t15);
    t17 = (t16 + 0U);
    t18 = *((char **)t17);
    t19 = ((int  (*)(char *, char *))t18)(t0, t12);

LAB143:    if (t19 != 0)
        goto LAB144;

LAB139:    t12 = (t0 + 848);
    xsi_vlog_subprogram_popinvocation(t12);

LAB140:    t20 = (t0 + 5504);
    t21 = *((char **)t20);
    t20 = (t0 + 848);
    t22 = (t0 + 5408);
    t23 = 0;
    xsi_delete_subprogram_invocation(t20, t21, t0, t22, t23);
    xsi_set_current_line(69, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = (t0 + 3320);
    t6 = (t5 + 56U);
    t7 = *((char **)t6);
    xsi_vlogfile_write(1, 0, 0, ng23, 3, t0, (char)119, t4, 32, (char)119, t7, 32);
    xsi_set_current_line(70, ng0);
    t2 = (t0 + 3160);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = ((char*)((ng24)));
    memset(t24, 0, 8);
    xsi_vlog_signed_less(t24, 32, t4, 32, t5, 32);
    memset(t25, 0, 8);
    t6 = (t24 + 4);
    t26 = *((unsigned int *)t6);
    t27 = (~(t26));
    t28 = *((unsigned int *)t24);
    t29 = (t28 & t27);
    t30 = (t29 & 1U);
    if (t30 != 0)
        goto LAB145;

LAB146:    if (*((unsigned int *)t6) != 0)
        goto LAB147;

LAB148:    t8 = (t25 + 4);
    t31 = *((unsigned int *)t25);
    t32 = (!(t31));
    t33 = *((unsigned int *)t8);
    t34 = (t32 || t33);
    if (t34 > 0)
        goto LAB149;

LAB150:    memcpy(t42, t25, 8);

LAB151:    t21 = (t42 + 4);
    t65 = *((unsigned int *)t21);
    t66 = (~(t65));
    t67 = *((unsigned int *)t42);
    t68 = (t67 & t66);
    t69 = (t68 != 0);
    if (t69 > 0)
        goto LAB159;

LAB160:
LAB161:    xsi_set_current_line(72, ng0);
    t2 = (t0 + 2680);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    t5 = ((char*)((ng3)));
    memset(t24, 0, 8);
    xsi_vlog_signed_equal(t24, 32, t4, 32, t5, 32);
    t6 = (t24 + 4);
    t26 = *((unsigned int *)t6);
    t27 = (~(t26));
    t28 = *((unsigned int *)t24);
    t29 = (t28 & t27);
    t30 = (t29 != 0);
    if (t30 > 0)
        goto LAB162;

LAB163:    xsi_set_current_line(73, ng0);
    t2 = (t0 + 2680);
    t3 = (t2 + 56U);
    t4 = *((char **)t3);
    xsi_vlogfile_write(1, 0, 0, ng27, 2, t0, (char)119, t4, 32);

LAB164:    xsi_set_current_line(74, ng0);
    xsi_vlog_finish(1);

LAB1:    return;
LAB8:;
LAB10:    t11 = (t0 + 5600U);
    *((char **)t11) = &&LAB7;
    goto LAB1;

LAB11:    *((unsigned int *)t25) = 1;
    goto LAB14;

LAB13:    t7 = (t25 + 4);
    *((unsigned int *)t25) = 1;
    *((unsigned int *)t7) = 1;
    goto LAB14;

LAB15:    t9 = (t0 + 3320);
    t10 = (t9 + 56U);
    t11 = *((char **)t10);
    t12 = ((char*)((ng13)));
    memset(t35, 0, 8);
    xsi_vlog_signed_greater(t35, 32, t11, 32, t12, 32);
    memset(t36, 0, 8);
    t13 = (t35 + 4);
    t37 = *((unsigned int *)t13);
    t38 = (~(t37));
    t39 = *((unsigned int *)t35);
    t40 = (t39 & t38);
    t41 = (t40 & 1U);
    if (t41 != 0)
        goto LAB18;

LAB19:    if (*((unsigned int *)t13) != 0)
        goto LAB20;

LAB21:    t43 = *((unsigned int *)t25);
    t44 = *((unsigned int *)t36);
    t45 = (t43 | t44);
    *((unsigned int *)t42) = t45;
    t15 = (t25 + 4);
    t16 = (t36 + 4);
    t17 = (t42 + 4);
    t46 = *((unsigned int *)t15);
    t47 = *((unsigned int *)t16);
    t48 = (t46 | t47);
    *((unsigned int *)t17) = t48;
    t49 = *((unsigned int *)t17);
    t50 = (t49 != 0);
    if (t50 == 1)
        goto LAB22;

LAB23:
LAB24:    goto LAB17;

LAB18:    *((unsigned int *)t36) = 1;
    goto LAB21;

LAB20:    t14 = (t36 + 4);
    *((unsigned int *)t36) = 1;
    *((unsigned int *)t14) = 1;
    goto LAB21;

LAB22:    t51 = *((unsigned int *)t42);
    t52 = *((unsigned int *)t17);
    *((unsigned int *)t42) = (t51 | t52);
    t18 = (t25 + 4);
    t20 = (t36 + 4);
    t53 = *((unsigned int *)t18);
    t54 = (~(t53));
    t55 = *((unsigned int *)t25);
    t19 = (t55 & t54);
    t56 = *((unsigned int *)t20);
    t57 = (~(t56));
    t58 = *((unsigned int *)t36);
    t59 = (t58 & t57);
    t60 = (~(t19));
    t61 = (~(t59));
    t62 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t62 & t60);
    t63 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t63 & t61);
    goto LAB24;

LAB25:    *((unsigned int *)t64) = 1;
    goto LAB28;

LAB27:    t22 = (t64 + 4);
    *((unsigned int *)t64) = 1;
    *((unsigned int *)t22) = 1;
    goto LAB28;

LAB29:    t74 = (t0 + 3000);
    t75 = (t74 + 56U);
    t76 = *((char **)t75);
    t77 = ((char*)((ng14)));
    memset(t78, 0, 8);
    xsi_vlog_signed_less(t78, 32, t76, 32, t77, 32);
    memset(t79, 0, 8);
    t80 = (t78 + 4);
    t81 = *((unsigned int *)t80);
    t82 = (~(t81));
    t83 = *((unsigned int *)t78);
    t84 = (t83 & t82);
    t85 = (t84 & 1U);
    if (t85 != 0)
        goto LAB32;

LAB33:    if (*((unsigned int *)t80) != 0)
        goto LAB34;

LAB35:    t88 = *((unsigned int *)t64);
    t89 = *((unsigned int *)t79);
    t90 = (t88 | t89);
    *((unsigned int *)t87) = t90;
    t91 = (t64 + 4);
    t92 = (t79 + 4);
    t93 = (t87 + 4);
    t94 = *((unsigned int *)t91);
    t95 = *((unsigned int *)t92);
    t96 = (t94 | t95);
    *((unsigned int *)t93) = t96;
    t97 = *((unsigned int *)t93);
    t98 = (t97 != 0);
    if (t98 == 1)
        goto LAB36;

LAB37:
LAB38:    goto LAB31;

LAB32:    *((unsigned int *)t79) = 1;
    goto LAB35;

LAB34:    t86 = (t79 + 4);
    *((unsigned int *)t79) = 1;
    *((unsigned int *)t86) = 1;
    goto LAB35;

LAB36:    t99 = *((unsigned int *)t87);
    t100 = *((unsigned int *)t93);
    *((unsigned int *)t87) = (t99 | t100);
    t101 = (t64 + 4);
    t102 = (t79 + 4);
    t103 = *((unsigned int *)t101);
    t104 = (~(t103));
    t105 = *((unsigned int *)t64);
    t106 = (t105 & t104);
    t107 = *((unsigned int *)t102);
    t108 = (~(t107));
    t109 = *((unsigned int *)t79);
    t110 = (t109 & t108);
    t111 = (~(t106));
    t112 = (~(t110));
    t113 = *((unsigned int *)t93);
    *((unsigned int *)t93) = (t113 & t111);
    t114 = *((unsigned int *)t93);
    *((unsigned int *)t93) = (t114 & t112);
    goto LAB38;

LAB39:    *((unsigned int *)t115) = 1;
    goto LAB42;

LAB41:    t122 = (t115 + 4);
    *((unsigned int *)t115) = 1;
    *((unsigned int *)t122) = 1;
    goto LAB42;

LAB43:    t128 = (t0 + 3000);
    t129 = (t128 + 56U);
    t130 = *((char **)t129);
    t131 = ((char*)((ng15)));
    memset(t132, 0, 8);
    xsi_vlog_signed_greater(t132, 32, t130, 32, t131, 32);
    memset(t133, 0, 8);
    t134 = (t132 + 4);
    t135 = *((unsigned int *)t134);
    t136 = (~(t135));
    t137 = *((unsigned int *)t132);
    t138 = (t137 & t136);
    t139 = (t138 & 1U);
    if (t139 != 0)
        goto LAB46;

LAB47:    if (*((unsigned int *)t134) != 0)
        goto LAB48;

LAB49:    t142 = *((unsigned int *)t115);
    t143 = *((unsigned int *)t133);
    t144 = (t142 | t143);
    *((unsigned int *)t141) = t144;
    t145 = (t115 + 4);
    t146 = (t133 + 4);
    t147 = (t141 + 4);
    t148 = *((unsigned int *)t145);
    t149 = *((unsigned int *)t146);
    t150 = (t148 | t149);
    *((unsigned int *)t147) = t150;
    t151 = *((unsigned int *)t147);
    t152 = (t151 != 0);
    if (t152 == 1)
        goto LAB50;

LAB51:
LAB52:    goto LAB45;

LAB46:    *((unsigned int *)t133) = 1;
    goto LAB49;

LAB48:    t140 = (t133 + 4);
    *((unsigned int *)t133) = 1;
    *((unsigned int *)t140) = 1;
    goto LAB49;

LAB50:    t153 = *((unsigned int *)t141);
    t154 = *((unsigned int *)t147);
    *((unsigned int *)t141) = (t153 | t154);
    t155 = (t115 + 4);
    t156 = (t133 + 4);
    t157 = *((unsigned int *)t155);
    t158 = (~(t157));
    t159 = *((unsigned int *)t115);
    t160 = (t159 & t158);
    t161 = *((unsigned int *)t156);
    t162 = (~(t161));
    t163 = *((unsigned int *)t133);
    t164 = (t163 & t162);
    t165 = (~(t160));
    t166 = (~(t164));
    t167 = *((unsigned int *)t147);
    *((unsigned int *)t147) = (t167 & t165);
    t168 = *((unsigned int *)t147);
    *((unsigned int *)t147) = (t168 & t166);
    goto LAB52;

LAB53:    xsi_set_current_line(54, ng0);
    t175 = (t0 + 2680);
    t176 = (t175 + 56U);
    t177 = *((char **)t176);
    t178 = ((char*)((ng5)));
    memset(t179, 0, 8);
    xsi_vlog_signed_add(t179, 32, t177, 32, t178, 32);
    t180 = (t0 + 2680);
    xsi_vlogvar_assign_value(t180, t179, 0, 0, 32);
    goto LAB55;

LAB59:;
LAB61:    t11 = (t0 + 5600U);
    *((char **)t11) = &&LAB58;
    goto LAB1;

LAB62:    *((unsigned int *)t25) = 1;
    goto LAB65;

LAB64:    t7 = (t25 + 4);
    *((unsigned int *)t25) = 1;
    *((unsigned int *)t7) = 1;
    goto LAB65;

LAB66:    t9 = (t0 + 3320);
    t10 = (t9 + 56U);
    t11 = *((char **)t10);
    t12 = ((char*)((ng13)));
    memset(t35, 0, 8);
    xsi_vlog_signed_greater(t35, 32, t11, 32, t12, 32);
    memset(t36, 0, 8);
    t13 = (t35 + 4);
    t37 = *((unsigned int *)t13);
    t38 = (~(t37));
    t39 = *((unsigned int *)t35);
    t40 = (t39 & t38);
    t41 = (t40 & 1U);
    if (t41 != 0)
        goto LAB69;

LAB70:    if (*((unsigned int *)t13) != 0)
        goto LAB71;

LAB72:    t43 = *((unsigned int *)t25);
    t44 = *((unsigned int *)t36);
    t45 = (t43 | t44);
    *((unsigned int *)t42) = t45;
    t15 = (t25 + 4);
    t16 = (t36 + 4);
    t17 = (t42 + 4);
    t46 = *((unsigned int *)t15);
    t47 = *((unsigned int *)t16);
    t48 = (t46 | t47);
    *((unsigned int *)t17) = t48;
    t49 = *((unsigned int *)t17);
    t50 = (t49 != 0);
    if (t50 == 1)
        goto LAB73;

LAB74:
LAB75:    goto LAB68;

LAB69:    *((unsigned int *)t36) = 1;
    goto LAB72;

LAB71:    t14 = (t36 + 4);
    *((unsigned int *)t36) = 1;
    *((unsigned int *)t14) = 1;
    goto LAB72;

LAB73:    t51 = *((unsigned int *)t42);
    t52 = *((unsigned int *)t17);
    *((unsigned int *)t42) = (t51 | t52);
    t18 = (t25 + 4);
    t20 = (t36 + 4);
    t53 = *((unsigned int *)t18);
    t54 = (~(t53));
    t55 = *((unsigned int *)t25);
    t19 = (t55 & t54);
    t56 = *((unsigned int *)t20);
    t57 = (~(t56));
    t58 = *((unsigned int *)t36);
    t59 = (t58 & t57);
    t60 = (~(t19));
    t61 = (~(t59));
    t62 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t62 & t60);
    t63 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t63 & t61);
    goto LAB75;

LAB76:    xsi_set_current_line(58, ng0);
    t22 = (t0 + 2680);
    t23 = (t22 + 56U);
    t74 = *((char **)t23);
    t75 = ((char*)((ng5)));
    memset(t64, 0, 8);
    xsi_vlog_signed_add(t64, 32, t74, 32, t75, 32);
    t76 = (t0 + 2680);
    xsi_vlogvar_assign_value(t76, t64, 0, 0, 32);
    goto LAB78;

LAB82:;
LAB84:    t11 = (t0 + 5600U);
    *((char **)t11) = &&LAB81;
    goto LAB1;

LAB85:    *((unsigned int *)t25) = 1;
    goto LAB88;

LAB87:    t7 = (t25 + 4);
    *((unsigned int *)t25) = 1;
    *((unsigned int *)t7) = 1;
    goto LAB88;

LAB89:    t9 = (t0 + 3320);
    t10 = (t9 + 56U);
    t11 = *((char **)t10);
    t12 = ((char*)((ng20)));
    memset(t35, 0, 8);
    xsi_vlog_signed_not_equal(t35, 32, t11, 32, t12, 32);
    memset(t36, 0, 8);
    t13 = (t35 + 4);
    t37 = *((unsigned int *)t13);
    t38 = (~(t37));
    t39 = *((unsigned int *)t35);
    t40 = (t39 & t38);
    t41 = (t40 & 1U);
    if (t41 != 0)
        goto LAB92;

LAB93:    if (*((unsigned int *)t13) != 0)
        goto LAB94;

LAB95:    t43 = *((unsigned int *)t25);
    t44 = *((unsigned int *)t36);
    t45 = (t43 | t44);
    *((unsigned int *)t42) = t45;
    t15 = (t25 + 4);
    t16 = (t36 + 4);
    t17 = (t42 + 4);
    t46 = *((unsigned int *)t15);
    t47 = *((unsigned int *)t16);
    t48 = (t46 | t47);
    *((unsigned int *)t17) = t48;
    t49 = *((unsigned int *)t17);
    t50 = (t49 != 0);
    if (t50 == 1)
        goto LAB96;

LAB97:
LAB98:    goto LAB91;

LAB92:    *((unsigned int *)t36) = 1;
    goto LAB95;

LAB94:    t14 = (t36 + 4);
    *((unsigned int *)t36) = 1;
    *((unsigned int *)t14) = 1;
    goto LAB95;

LAB96:    t51 = *((unsigned int *)t42);
    t52 = *((unsigned int *)t17);
    *((unsigned int *)t42) = (t51 | t52);
    t18 = (t25 + 4);
    t20 = (t36 + 4);
    t53 = *((unsigned int *)t18);
    t54 = (~(t53));
    t55 = *((unsigned int *)t25);
    t19 = (t55 & t54);
    t56 = *((unsigned int *)t20);
    t57 = (~(t56));
    t58 = *((unsigned int *)t36);
    t59 = (t58 & t57);
    t60 = (~(t19));
    t61 = (~(t59));
    t62 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t62 & t60);
    t63 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t63 & t61);
    goto LAB98;

LAB99:    *((unsigned int *)t64) = 1;
    goto LAB102;

LAB101:    t22 = (t64 + 4);
    *((unsigned int *)t64) = 1;
    *((unsigned int *)t22) = 1;
    goto LAB102;

LAB103:    t74 = (t0 + 3640);
    t75 = (t74 + 56U);
    t76 = *((char **)t75);
    t77 = ((char*)((ng9)));
    memset(t78, 0, 8);
    xsi_vlog_signed_equal(t78, 32, t76, 32, t77, 32);
    memset(t79, 0, 8);
    t80 = (t78 + 4);
    t81 = *((unsigned int *)t80);
    t82 = (~(t81));
    t83 = *((unsigned int *)t78);
    t84 = (t83 & t82);
    t85 = (t84 & 1U);
    if (t85 != 0)
        goto LAB106;

LAB107:    if (*((unsigned int *)t80) != 0)
        goto LAB108;

LAB109:    t88 = *((unsigned int *)t64);
    t89 = *((unsigned int *)t79);
    t90 = (t88 | t89);
    *((unsigned int *)t87) = t90;
    t91 = (t64 + 4);
    t92 = (t79 + 4);
    t93 = (t87 + 4);
    t94 = *((unsigned int *)t91);
    t95 = *((unsigned int *)t92);
    t96 = (t94 | t95);
    *((unsigned int *)t93) = t96;
    t97 = *((unsigned int *)t93);
    t98 = (t97 != 0);
    if (t98 == 1)
        goto LAB110;

LAB111:
LAB112:    goto LAB105;

LAB106:    *((unsigned int *)t79) = 1;
    goto LAB109;

LAB108:    t86 = (t79 + 4);
    *((unsigned int *)t79) = 1;
    *((unsigned int *)t86) = 1;
    goto LAB109;

LAB110:    t99 = *((unsigned int *)t87);
    t100 = *((unsigned int *)t93);
    *((unsigned int *)t87) = (t99 | t100);
    t101 = (t64 + 4);
    t102 = (t79 + 4);
    t103 = *((unsigned int *)t101);
    t104 = (~(t103));
    t105 = *((unsigned int *)t64);
    t106 = (t105 & t104);
    t107 = *((unsigned int *)t102);
    t108 = (~(t107));
    t109 = *((unsigned int *)t79);
    t110 = (t109 & t108);
    t111 = (~(t106));
    t112 = (~(t110));
    t113 = *((unsigned int *)t93);
    *((unsigned int *)t93) = (t113 & t111);
    t114 = *((unsigned int *)t93);
    *((unsigned int *)t93) = (t114 & t112);
    goto LAB112;

LAB113:    xsi_set_current_line(62, ng0);
    t122 = (t0 + 2680);
    t123 = (t122 + 56U);
    t128 = *((char **)t123);
    t129 = ((char*)((ng5)));
    memset(t115, 0, 8);
    xsi_vlog_signed_add(t115, 32, t128, 32, t129, 32);
    t130 = (t0 + 2680);
    xsi_vlogvar_assign_value(t130, t115, 0, 0, 32);
    goto LAB115;

LAB119:;
LAB121:    t11 = (t0 + 5600U);
    *((char **)t11) = &&LAB118;
    goto LAB1;

LAB122:    *((unsigned int *)t25) = 1;
    goto LAB125;

LAB124:    t7 = (t25 + 4);
    *((unsigned int *)t25) = 1;
    *((unsigned int *)t7) = 1;
    goto LAB125;

LAB126:    t9 = (t0 + 3320);
    t10 = (t9 + 56U);
    t11 = *((char **)t10);
    t12 = ((char*)((ng13)));
    memset(t35, 0, 8);
    xsi_vlog_signed_greater(t35, 32, t11, 32, t12, 32);
    memset(t36, 0, 8);
    t13 = (t35 + 4);
    t37 = *((unsigned int *)t13);
    t38 = (~(t37));
    t39 = *((unsigned int *)t35);
    t40 = (t39 & t38);
    t41 = (t40 & 1U);
    if (t41 != 0)
        goto LAB129;

LAB130:    if (*((unsigned int *)t13) != 0)
        goto LAB131;

LAB132:    t43 = *((unsigned int *)t25);
    t44 = *((unsigned int *)t36);
    t45 = (t43 | t44);
    *((unsigned int *)t42) = t45;
    t15 = (t25 + 4);
    t16 = (t36 + 4);
    t17 = (t42 + 4);
    t46 = *((unsigned int *)t15);
    t47 = *((unsigned int *)t16);
    t48 = (t46 | t47);
    *((unsigned int *)t17) = t48;
    t49 = *((unsigned int *)t17);
    t50 = (t49 != 0);
    if (t50 == 1)
        goto LAB133;

LAB134:
LAB135:    goto LAB128;

LAB129:    *((unsigned int *)t36) = 1;
    goto LAB132;

LAB131:    t14 = (t36 + 4);
    *((unsigned int *)t36) = 1;
    *((unsigned int *)t14) = 1;
    goto LAB132;

LAB133:    t51 = *((unsigned int *)t42);
    t52 = *((unsigned int *)t17);
    *((unsigned int *)t42) = (t51 | t52);
    t18 = (t25 + 4);
    t20 = (t36 + 4);
    t53 = *((unsigned int *)t18);
    t54 = (~(t53));
    t55 = *((unsigned int *)t25);
    t19 = (t55 & t54);
    t56 = *((unsigned int *)t20);
    t57 = (~(t56));
    t58 = *((unsigned int *)t36);
    t59 = (t58 & t57);
    t60 = (~(t19));
    t61 = (~(t59));
    t62 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t62 & t60);
    t63 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t63 & t61);
    goto LAB135;

LAB136:    xsi_set_current_line(66, ng0);
    t22 = (t0 + 2680);
    t23 = (t22 + 56U);
    t74 = *((char **)t23);
    t75 = ((char*)((ng5)));
    memset(t64, 0, 8);
    xsi_vlog_signed_add(t64, 32, t74, 32, t75, 32);
    t76 = (t0 + 2680);
    xsi_vlogvar_assign_value(t76, t64, 0, 0, 32);
    goto LAB138;

LAB142:;
LAB144:    t11 = (t0 + 5600U);
    *((char **)t11) = &&LAB141;
    goto LAB1;

LAB145:    *((unsigned int *)t25) = 1;
    goto LAB148;

LAB147:    t7 = (t25 + 4);
    *((unsigned int *)t25) = 1;
    *((unsigned int *)t7) = 1;
    goto LAB148;

LAB149:    t9 = (t0 + 3320);
    t10 = (t9 + 56U);
    t11 = *((char **)t10);
    t12 = ((char*)((ng25)));
    memset(t35, 0, 8);
    xsi_vlog_signed_greater(t35, 32, t11, 32, t12, 32);
    memset(t36, 0, 8);
    t13 = (t35 + 4);
    t37 = *((unsigned int *)t13);
    t38 = (~(t37));
    t39 = *((unsigned int *)t35);
    t40 = (t39 & t38);
    t41 = (t40 & 1U);
    if (t41 != 0)
        goto LAB152;

LAB153:    if (*((unsigned int *)t13) != 0)
        goto LAB154;

LAB155:    t43 = *((unsigned int *)t25);
    t44 = *((unsigned int *)t36);
    t45 = (t43 | t44);
    *((unsigned int *)t42) = t45;
    t15 = (t25 + 4);
    t16 = (t36 + 4);
    t17 = (t42 + 4);
    t46 = *((unsigned int *)t15);
    t47 = *((unsigned int *)t16);
    t48 = (t46 | t47);
    *((unsigned int *)t17) = t48;
    t49 = *((unsigned int *)t17);
    t50 = (t49 != 0);
    if (t50 == 1)
        goto LAB156;

LAB157:
LAB158:    goto LAB151;

LAB152:    *((unsigned int *)t36) = 1;
    goto LAB155;

LAB154:    t14 = (t36 + 4);
    *((unsigned int *)t36) = 1;
    *((unsigned int *)t14) = 1;
    goto LAB155;

LAB156:    t51 = *((unsigned int *)t42);
    t52 = *((unsigned int *)t17);
    *((unsigned int *)t42) = (t51 | t52);
    t18 = (t25 + 4);
    t20 = (t36 + 4);
    t53 = *((unsigned int *)t18);
    t54 = (~(t53));
    t55 = *((unsigned int *)t25);
    t19 = (t55 & t54);
    t56 = *((unsigned int *)t20);
    t57 = (~(t56));
    t58 = *((unsigned int *)t36);
    t59 = (t58 & t57);
    t60 = (~(t19));
    t61 = (~(t59));
    t62 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t62 & t60);
    t63 = *((unsigned int *)t17);
    *((unsigned int *)t17) = (t63 & t61);
    goto LAB158;

LAB159:    xsi_set_current_line(70, ng0);
    t22 = (t0 + 2680);
    t23 = (t22 + 56U);
    t74 = *((char **)t23);
    t75 = ((char*)((ng5)));
    memset(t64, 0, 8);
    xsi_vlog_signed_add(t64, 32, t74, 32, t75, 32);
    t76 = (t0 + 2680);
    xsi_vlogvar_assign_value(t76, t64, 0, 0, 32);
    goto LAB161;

LAB162:    xsi_set_current_line(72, ng0);
    xsi_vlogfile_write(1, 0, 0, ng26, 1, t0);
    goto LAB164;

}


extern void work_m_04802870276460710529_2124948490_init()
{
	static char *pe[] = {(void *)Always_26_0,(void *)Initial_51_1};
	static char *se[] = {(void *)sp_run};
	xsi_register_didat("work_m_04802870276460710529_2124948490", "isim/tb_wave_gen_isim_beh.exe.sim/work/m_04802870276460710529_2124948490.didat");
	xsi_register_executes(pe);
	xsi_register_subprogram_executes(se);
}
