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
static const char *ng0 = "/home/ise/Workspace_ISE/Gerador_Ondas_Osciloscopio_VGA/spi_sched.v";
static unsigned int ng1[] = {499U, 0U};
static unsigned int ng2[] = {0U, 0U};
static unsigned int ng3[] = {1U, 0U};
static unsigned int ng4[] = {470U, 0U};
static unsigned int ng5[] = {32U, 0U};
static unsigned int ng6[] = {3U, 0U};
static unsigned int ng7[] = {150U, 0U};
static unsigned int ng8[] = {2U, 0U};
static unsigned int ng9[] = {8U, 0U};
static unsigned int ng10[] = {285212672U, 0U};
static unsigned int ng11[] = {250U, 0U};
static unsigned int ng12[] = {34U, 0U};
static unsigned int ng13[] = {4U, 0U};
static unsigned int ng14[] = {5U, 0U};
static unsigned int ng15[] = {6U, 0U};



static void Always_63_0(char *t0)
{
    char t4[8];
    char t5[8];
    char t10[8];
    char t46[8];
    char t86[16];
    char t87[16];
    char t88[8];
    char *t1;
    char *t2;
    char *t3;
    char *t6;
    char *t7;
    char *t8;
    char *t9;
    char *t11;
    char *t12;
    unsigned int t13;
    unsigned int t14;
    unsigned int t15;
    unsigned int t16;
    unsigned int t17;
    unsigned int t18;
    unsigned int t19;
    unsigned int t20;
    unsigned int t21;
    unsigned int t22;
    unsigned int t23;
    unsigned int t24;
    char *t25;
    char *t26;
    unsigned int t27;
    unsigned int t28;
    unsigned int t29;
    unsigned int t30;
    unsigned int t31;
    char *t32;
    char *t33;
    unsigned int t34;
    unsigned int t35;
    unsigned int t36;
    char *t37;
    unsigned int t38;
    unsigned int t39;
    unsigned int t40;
    unsigned int t41;
    char *t42;
    char *t43;
    char *t44;
    char *t45;
    char *t47;
    int t48;
    unsigned int t49;
    unsigned int t50;
    unsigned int t51;
    unsigned int t52;
    char *t53;
    unsigned int t54;
    unsigned int t55;
    unsigned int t56;
    unsigned int t57;
    unsigned int t58;
    unsigned int t59;
    unsigned int t60;
    char *t61;
    char *t62;
    unsigned int t63;
    unsigned int t64;
    unsigned int t65;
    unsigned int t66;
    unsigned int t67;
    unsigned int t68;
    unsigned int t69;
    unsigned int t70;
    int t71;
    unsigned int t72;
    unsigned int t73;
    unsigned int t74;
    unsigned int t75;
    unsigned int t76;
    unsigned int t77;
    char *t78;
    unsigned int t79;
    unsigned int t80;
    unsigned int t81;
    unsigned int t82;
    unsigned int t83;
    char *t84;
    char *t85;
    char *t89;
    char *t90;

LAB0:    t1 = (t0 + 6872U);
    t2 = *((char **)t1);
    if (t2 == 0)
        goto LAB2;

LAB3:    goto *t2;

LAB2:    xsi_set_current_line(63, ng0);
    t2 = (t0 + 7192);
    *((int *)t2) = 1;
    t3 = (t0 + 6904);
    *((char **)t3) = t2;
    *((char **)t1) = &&LAB4;

LAB1:    return;
LAB4:    xsi_set_current_line(63, ng0);

LAB5:    xsi_set_current_line(64, ng0);
    t6 = (t0 + 4680);
    t7 = (t6 + 56U);
    t8 = *((char **)t7);
    t9 = ((char*)((ng1)));
    memset(t10, 0, 8);
    t11 = (t8 + 4);
    t12 = (t9 + 4);
    t13 = *((unsigned int *)t8);
    t14 = *((unsigned int *)t9);
    t15 = (t13 ^ t14);
    t16 = *((unsigned int *)t11);
    t17 = *((unsigned int *)t12);
    t18 = (t16 ^ t17);
    t19 = (t15 | t18);
    t20 = *((unsigned int *)t11);
    t21 = *((unsigned int *)t12);
    t22 = (t20 | t21);
    t23 = (~(t22));
    t24 = (t19 & t23);
    if (t24 != 0)
        goto LAB9;

LAB6:    if (t22 != 0)
        goto LAB8;

LAB7:    *((unsigned int *)t10) = 1;

LAB9:    memset(t5, 0, 8);
    t26 = (t10 + 4);
    t27 = *((unsigned int *)t26);
    t28 = (~(t27));
    t29 = *((unsigned int *)t10);
    t30 = (t29 & t28);
    t31 = (t30 & 1U);
    if (t31 != 0)
        goto LAB10;

LAB11:    if (*((unsigned int *)t26) != 0)
        goto LAB12;

LAB13:    t33 = (t5 + 4);
    t34 = *((unsigned int *)t5);
    t35 = *((unsigned int *)t33);
    t36 = (t34 || t35);
    if (t36 > 0)
        goto LAB14;

LAB15:    t38 = *((unsigned int *)t5);
    t39 = (~(t38));
    t40 = *((unsigned int *)t33);
    t41 = (t39 || t40);
    if (t41 > 0)
        goto LAB16;

LAB17:    if (*((unsigned int *)t33) > 0)
        goto LAB18;

LAB19:    if (*((unsigned int *)t5) > 0)
        goto LAB20;

LAB21:    memcpy(t4, t46, 8);

LAB22:    t47 = (t0 + 4680);
    xsi_vlogvar_wait_assign_value(t47, t4, 0, 0, 9, 0LL);
    xsi_set_current_line(65, ng0);
    t2 = (t0 + 4680);
    t3 = (t2 + 56U);
    t6 = *((char **)t3);
    t7 = ((char*)((ng4)));
    memset(t4, 0, 8);
    t8 = (t6 + 4);
    t9 = (t7 + 4);
    t13 = *((unsigned int *)t6);
    t14 = *((unsigned int *)t7);
    t15 = (t13 ^ t14);
    t16 = *((unsigned int *)t8);
    t17 = *((unsigned int *)t9);
    t18 = (t16 ^ t17);
    t19 = (t15 | t18);
    t20 = *((unsigned int *)t8);
    t21 = *((unsigned int *)t9);
    t22 = (t20 | t21);
    t23 = (~(t22));
    t24 = (t19 & t23);
    if (t24 != 0)
        goto LAB26;

LAB23:    if (t22 != 0)
        goto LAB25;

LAB24:    *((unsigned int *)t4) = 1;

LAB26:    t12 = (t0 + 3400);
    xsi_vlogvar_wait_assign_value(t12, t4, 0, 0, 1, 0LL);
    xsi_set_current_line(66, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 3560);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    xsi_set_current_line(68, ng0);
    t2 = (t0 + 4840);
    t3 = (t2 + 56U);
    t6 = *((char **)t3);

LAB27:    t7 = ((char*)((ng2)));
    t48 = xsi_vlog_unsigned_case_compare(t6, 3, t7, 3);
    if (t48 == 1)
        goto LAB28;

LAB29:    t2 = ((char*)((ng3)));
    t48 = xsi_vlog_unsigned_case_compare(t6, 3, t2, 3);
    if (t48 == 1)
        goto LAB30;

LAB31:    t2 = ((char*)((ng8)));
    t48 = xsi_vlog_unsigned_case_compare(t6, 3, t2, 3);
    if (t48 == 1)
        goto LAB32;

LAB33:    t2 = ((char*)((ng6)));
    t48 = xsi_vlog_unsigned_case_compare(t6, 3, t2, 3);
    if (t48 == 1)
        goto LAB34;

LAB35:    t2 = ((char*)((ng13)));
    t48 = xsi_vlog_unsigned_case_compare(t6, 3, t2, 3);
    if (t48 == 1)
        goto LAB36;

LAB37:    t2 = ((char*)((ng14)));
    t48 = xsi_vlog_unsigned_case_compare(t6, 3, t2, 3);
    if (t48 == 1)
        goto LAB38;

LAB39:    t2 = ((char*)((ng15)));
    t48 = xsi_vlog_unsigned_case_compare(t6, 3, t2, 3);
    if (t48 == 1)
        goto LAB40;

LAB41:
LAB43:
LAB42:    xsi_set_current_line(144, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 3, 0LL);

LAB44:    goto LAB2;

LAB8:    t25 = (t10 + 4);
    *((unsigned int *)t10) = 1;
    *((unsigned int *)t25) = 1;
    goto LAB9;

LAB10:    *((unsigned int *)t5) = 1;
    goto LAB13;

LAB12:    t32 = (t5 + 4);
    *((unsigned int *)t5) = 1;
    *((unsigned int *)t32) = 1;
    goto LAB13;

LAB14:    t37 = ((char*)((ng2)));
    goto LAB15;

LAB16:    t42 = (t0 + 4680);
    t43 = (t42 + 56U);
    t44 = *((char **)t43);
    t45 = ((char*)((ng3)));
    memset(t46, 0, 8);
    xsi_vlog_unsigned_add(t46, 9, t44, 9, t45, 9);
    goto LAB17;

LAB18:    xsi_vlog_unsigned_bit_combine(t4, 9, t37, 9, t46, 9);
    goto LAB22;

LAB20:    memcpy(t4, t37, 8);
    goto LAB22;

LAB25:    t11 = (t4 + 4);
    *((unsigned int *)t4) = 1;
    *((unsigned int *)t11) = 1;
    goto LAB26;

LAB28:    xsi_set_current_line(69, ng0);

LAB45:    xsi_set_current_line(70, ng0);
    t8 = (t0 + 4680);
    t9 = (t8 + 56U);
    t11 = *((char **)t9);
    t12 = ((char*)((ng2)));
    memset(t4, 0, 8);
    t25 = (t11 + 4);
    t26 = (t12 + 4);
    t13 = *((unsigned int *)t11);
    t14 = *((unsigned int *)t12);
    t15 = (t13 ^ t14);
    t16 = *((unsigned int *)t25);
    t17 = *((unsigned int *)t26);
    t18 = (t16 ^ t17);
    t19 = (t15 | t18);
    t20 = *((unsigned int *)t25);
    t21 = *((unsigned int *)t26);
    t22 = (t20 | t21);
    t23 = (~(t22));
    t24 = (t19 & t23);
    if (t24 != 0)
        goto LAB49;

LAB46:    if (t22 != 0)
        goto LAB48;

LAB47:    *((unsigned int *)t4) = 1;

LAB49:    t33 = (t4 + 4);
    t27 = *((unsigned int *)t33);
    t28 = (~(t27));
    t29 = *((unsigned int *)t4);
    t30 = (t29 & t28);
    t31 = (t30 != 0);
    if (t31 > 0)
        goto LAB50;

LAB51:    xsi_set_current_line(80, ng0);
    t2 = (t0 + 4680);
    t3 = (t2 + 56U);
    t7 = *((char **)t3);
    t8 = ((char*)((ng7)));
    memset(t4, 0, 8);
    t9 = (t7 + 4);
    t11 = (t8 + 4);
    t13 = *((unsigned int *)t7);
    t14 = *((unsigned int *)t8);
    t15 = (t13 ^ t14);
    t16 = *((unsigned int *)t9);
    t17 = *((unsigned int *)t11);
    t18 = (t16 ^ t17);
    t19 = (t15 | t18);
    t20 = *((unsigned int *)t9);
    t21 = *((unsigned int *)t11);
    t22 = (t20 | t21);
    t23 = (~(t22));
    t24 = (t19 & t23);
    if (t24 != 0)
        goto LAB57;

LAB54:    if (t22 != 0)
        goto LAB56;

LAB55:    *((unsigned int *)t4) = 1;

LAB57:    memset(t5, 0, 8);
    t25 = (t4 + 4);
    t27 = *((unsigned int *)t25);
    t28 = (~(t27));
    t29 = *((unsigned int *)t4);
    t30 = (t29 & t28);
    t31 = (t30 & 1U);
    if (t31 != 0)
        goto LAB58;

LAB59:    if (*((unsigned int *)t25) != 0)
        goto LAB60;

LAB61:    t32 = (t5 + 4);
    t34 = *((unsigned int *)t5);
    t35 = *((unsigned int *)t32);
    t36 = (t34 || t35);
    if (t36 > 0)
        goto LAB62;

LAB63:    memcpy(t46, t5, 8);

LAB64:    t78 = (t46 + 4);
    t79 = *((unsigned int *)t78);
    t80 = (~(t79));
    t81 = *((unsigned int *)t46);
    t82 = (t81 & t80);
    t83 = (t82 != 0);
    if (t83 > 0)
        goto LAB72;

LAB73:    xsi_set_current_line(89, ng0);
    t2 = (t0 + 4680);
    t3 = (t2 + 56U);
    t7 = *((char **)t3);
    t8 = ((char*)((ng11)));
    memset(t4, 0, 8);
    t9 = (t7 + 4);
    t11 = (t8 + 4);
    t13 = *((unsigned int *)t7);
    t14 = *((unsigned int *)t8);
    t15 = (t13 ^ t14);
    t16 = *((unsigned int *)t9);
    t17 = *((unsigned int *)t11);
    t18 = (t16 ^ t17);
    t19 = (t15 | t18);
    t20 = *((unsigned int *)t9);
    t21 = *((unsigned int *)t11);
    t22 = (t20 | t21);
    t23 = (~(t22));
    t24 = (t19 & t23);
    if (t24 != 0)
        goto LAB79;

LAB76:    if (t22 != 0)
        goto LAB78;

LAB77:    *((unsigned int *)t4) = 1;

LAB79:    t25 = (t4 + 4);
    t27 = *((unsigned int *)t25);
    t28 = (~(t27));
    t29 = *((unsigned int *)t4);
    t30 = (t29 & t28);
    t31 = (t30 != 0);
    if (t31 > 0)
        goto LAB80;

LAB81:
LAB82:
LAB74:
LAB52:    goto LAB44;

LAB30:    xsi_set_current_line(97, ng0);
    t3 = ((char*)((ng8)));
    t7 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t7, t3, 0, 0, 3, 0LL);
    goto LAB44;

LAB32:    xsi_set_current_line(99, ng0);

LAB84:    xsi_set_current_line(100, ng0);
    t3 = ((char*)((ng2)));
    t7 = (t0 + 4520);
    xsi_vlogvar_wait_assign_value(t7, t3, 0, 0, 1, 0LL);
    xsi_set_current_line(101, ng0);
    t2 = ((char*)((ng6)));
    t3 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 3, 0LL);
    goto LAB44;

LAB34:    xsi_set_current_line(104, ng0);

LAB85:    xsi_set_current_line(105, ng0);
    t3 = ((char*)((ng2)));
    t7 = (t0 + 5000);
    xsi_vlogvar_wait_assign_value(t7, t3, 0, 0, 2, 0LL);
    xsi_set_current_line(106, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 5160);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 6, 0LL);
    xsi_set_current_line(107, ng0);
    t2 = ((char*)((ng13)));
    t3 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 3, 0LL);
    goto LAB44;

LAB36:    xsi_set_current_line(110, ng0);

LAB86:    xsi_set_current_line(111, ng0);
    t3 = (t0 + 5000);
    t7 = (t3 + 56U);
    t8 = *((char **)t7);

LAB87:    t9 = ((char*)((ng2)));
    t71 = xsi_vlog_unsigned_case_compare(t8, 2, t9, 2);
    if (t71 == 1)
        goto LAB88;

LAB89:    t2 = ((char*)((ng3)));
    t48 = xsi_vlog_unsigned_case_compare(t8, 2, t2, 2);
    if (t48 == 1)
        goto LAB90;

LAB91:    t2 = ((char*)((ng8)));
    t48 = xsi_vlog_unsigned_case_compare(t8, 2, t2, 2);
    if (t48 == 1)
        goto LAB92;

LAB93:    t2 = ((char*)((ng6)));
    t48 = xsi_vlog_unsigned_case_compare(t8, 2, t2, 2);
    if (t48 == 1)
        goto LAB94;

LAB95:
LAB96:    goto LAB44;

LAB38:    xsi_set_current_line(130, ng0);

LAB115:    xsi_set_current_line(131, ng0);
    t3 = ((char*)((ng3)));
    t7 = (t0 + 4200);
    xsi_vlogvar_wait_assign_value(t7, t3, 0, 0, 1, 0LL);
    xsi_set_current_line(132, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 4360);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    xsi_set_current_line(133, ng0);
    t2 = ((char*)((ng15)));
    t3 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 3, 0LL);
    goto LAB44;

LAB40:    xsi_set_current_line(136, ng0);

LAB116:    xsi_set_current_line(137, ng0);
    t3 = (t0 + 5480);
    t7 = (t3 + 56U);
    t9 = *((char **)t7);
    t11 = ((char*)((ng3)));
    memset(t4, 0, 8);
    t12 = (t9 + 4);
    t25 = (t11 + 4);
    t13 = *((unsigned int *)t9);
    t14 = *((unsigned int *)t11);
    t15 = (t13 ^ t14);
    t16 = *((unsigned int *)t12);
    t17 = *((unsigned int *)t25);
    t18 = (t16 ^ t17);
    t19 = (t15 | t18);
    t20 = *((unsigned int *)t12);
    t21 = *((unsigned int *)t25);
    t22 = (t20 | t21);
    t23 = (~(t22));
    t24 = (t19 & t23);
    if (t24 != 0)
        goto LAB120;

LAB117:    if (t22 != 0)
        goto LAB119;

LAB118:    *((unsigned int *)t4) = 1;

LAB120:    t32 = (t4 + 4);
    t27 = *((unsigned int *)t32);
    t28 = (~(t27));
    t29 = *((unsigned int *)t4);
    t30 = (t29 & t28);
    t31 = (t30 != 0);
    if (t31 > 0)
        goto LAB121;

LAB122:
LAB123:    xsi_set_current_line(141, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 3, 0LL);
    goto LAB44;

LAB48:    t32 = (t4 + 4);
    *((unsigned int *)t4) = 1;
    *((unsigned int *)t32) = 1;
    goto LAB49;

LAB50:    xsi_set_current_line(70, ng0);

LAB53:    xsi_set_current_line(73, ng0);
    t37 = ((char*)((ng2)));
    t42 = (t0 + 5480);
    xsi_vlogvar_wait_assign_value(t42, t37, 0, 0, 2, 0LL);
    xsi_set_current_line(74, ng0);
    t2 = ((char*)((ng5)));
    t3 = (t0 + 5320);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 6, 0LL);
    xsi_set_current_line(75, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 2840U);
    t7 = *((char **)t3);
    t3 = ((char*)((ng2)));
    t8 = ((char*)((ng6)));
    t9 = ((char*)((ng2)));
    xsi_vlogtype_concat(t4, 32, 32, 5U, t9, 8, t8, 4, t3, 4, t7, 12, t2, 4);
    t11 = (t0 + 5640);
    xsi_vlogvar_wait_assign_value(t11, t4, 0, 0, 32, 0LL);
    xsi_set_current_line(76, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 4040);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    xsi_set_current_line(77, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 4200);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    xsi_set_current_line(78, ng0);
    t2 = ((char*)((ng6)));
    t3 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 3, 0LL);
    goto LAB52;

LAB56:    t12 = (t4 + 4);
    *((unsigned int *)t4) = 1;
    *((unsigned int *)t12) = 1;
    goto LAB57;

LAB58:    *((unsigned int *)t5) = 1;
    goto LAB61;

LAB60:    t26 = (t5 + 4);
    *((unsigned int *)t5) = 1;
    *((unsigned int *)t26) = 1;
    goto LAB61;

LAB62:    t33 = (t0 + 5960);
    t37 = (t33 + 56U);
    t42 = *((char **)t37);
    memset(t10, 0, 8);
    t43 = (t42 + 4);
    t38 = *((unsigned int *)t43);
    t39 = (~(t38));
    t40 = *((unsigned int *)t42);
    t41 = (t40 & t39);
    t49 = (t41 & 1U);
    if (t49 != 0)
        goto LAB65;

LAB66:    if (*((unsigned int *)t43) != 0)
        goto LAB67;

LAB68:    t50 = *((unsigned int *)t5);
    t51 = *((unsigned int *)t10);
    t52 = (t50 & t51);
    *((unsigned int *)t46) = t52;
    t45 = (t5 + 4);
    t47 = (t10 + 4);
    t53 = (t46 + 4);
    t54 = *((unsigned int *)t45);
    t55 = *((unsigned int *)t47);
    t56 = (t54 | t55);
    *((unsigned int *)t53) = t56;
    t57 = *((unsigned int *)t53);
    t58 = (t57 != 0);
    if (t58 == 1)
        goto LAB69;

LAB70:
LAB71:    goto LAB64;

LAB65:    *((unsigned int *)t10) = 1;
    goto LAB68;

LAB67:    t44 = (t10 + 4);
    *((unsigned int *)t10) = 1;
    *((unsigned int *)t44) = 1;
    goto LAB68;

LAB69:    t59 = *((unsigned int *)t46);
    t60 = *((unsigned int *)t53);
    *((unsigned int *)t46) = (t59 | t60);
    t61 = (t5 + 4);
    t62 = (t10 + 4);
    t63 = *((unsigned int *)t5);
    t64 = (~(t63));
    t65 = *((unsigned int *)t61);
    t66 = (~(t65));
    t67 = *((unsigned int *)t10);
    t68 = (~(t67));
    t69 = *((unsigned int *)t62);
    t70 = (~(t69));
    t48 = (t64 & t66);
    t71 = (t68 & t70);
    t72 = (~(t48));
    t73 = (~(t71));
    t74 = *((unsigned int *)t53);
    *((unsigned int *)t53) = (t74 & t72);
    t75 = *((unsigned int *)t53);
    *((unsigned int *)t53) = (t75 & t73);
    t76 = *((unsigned int *)t46);
    *((unsigned int *)t46) = (t76 & t72);
    t77 = *((unsigned int *)t46);
    *((unsigned int *)t46) = (t77 & t73);
    goto LAB71;

LAB72:    xsi_set_current_line(80, ng0);

LAB75:    xsi_set_current_line(81, ng0);
    t84 = ((char*)((ng8)));
    t85 = (t0 + 5480);
    xsi_vlogvar_wait_assign_value(t85, t84, 0, 0, 2, 0LL);
    xsi_set_current_line(82, ng0);
    t2 = ((char*)((ng9)));
    t3 = (t0 + 5320);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 6, 0LL);
    xsi_set_current_line(83, ng0);
    t2 = ((char*)((ng10)));
    t3 = (t0 + 5640);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 32, 0LL);
    xsi_set_current_line(84, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 4040);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    xsi_set_current_line(85, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 4360);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    xsi_set_current_line(86, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 5960);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    xsi_set_current_line(87, ng0);
    t2 = ((char*)((ng6)));
    t3 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 3, 0LL);
    goto LAB74;

LAB78:    t12 = (t4 + 4);
    *((unsigned int *)t4) = 1;
    *((unsigned int *)t12) = 1;
    goto LAB79;

LAB80:    xsi_set_current_line(89, ng0);

LAB83:    xsi_set_current_line(90, ng0);
    t26 = ((char*)((ng3)));
    t32 = (t0 + 5480);
    xsi_vlogvar_wait_assign_value(t32, t26, 0, 0, 2, 0LL);
    xsi_set_current_line(91, ng0);
    t2 = ((char*)((ng12)));
    t3 = (t0 + 5320);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 6, 0LL);
    xsi_set_current_line(92, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 4520);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    xsi_set_current_line(93, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 3, 0LL);
    goto LAB82;

LAB88:    xsi_set_current_line(112, ng0);

LAB97:    xsi_set_current_line(112, ng0);
    t11 = ((char*)((ng3)));
    t12 = (t0 + 3880);
    xsi_vlogvar_wait_assign_value(t12, t11, 0, 0, 1, 0LL);
    xsi_set_current_line(112, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 5000);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 2, 0LL);
    goto LAB96;

LAB90:    xsi_set_current_line(113, ng0);
    t3 = ((char*)((ng8)));
    t7 = (t0 + 5000);
    xsi_vlogvar_wait_assign_value(t7, t3, 0, 0, 2, 0LL);
    goto LAB96;

LAB92:    xsi_set_current_line(114, ng0);

LAB98:    xsi_set_current_line(114, ng0);
    t3 = ((char*)((ng2)));
    t7 = (t0 + 3880);
    xsi_vlogvar_wait_assign_value(t7, t3, 0, 0, 1, 0LL);
    xsi_set_current_line(114, ng0);
    t2 = ((char*)((ng6)));
    t3 = (t0 + 5000);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 2, 0LL);
    goto LAB96;

LAB94:    xsi_set_current_line(115, ng0);

LAB99:    xsi_set_current_line(116, ng0);
    t3 = (t0 + 5480);
    t7 = (t3 + 56U);
    t9 = *((char **)t7);
    t11 = ((char*)((ng3)));
    memset(t4, 0, 8);
    t12 = (t9 + 4);
    t25 = (t11 + 4);
    t13 = *((unsigned int *)t9);
    t14 = *((unsigned int *)t11);
    t15 = (t13 ^ t14);
    t16 = *((unsigned int *)t12);
    t17 = *((unsigned int *)t25);
    t18 = (t16 ^ t17);
    t19 = (t15 | t18);
    t20 = *((unsigned int *)t12);
    t21 = *((unsigned int *)t25);
    t22 = (t20 | t21);
    t23 = (~(t22));
    t24 = (t19 & t23);
    if (t24 != 0)
        goto LAB103;

LAB100:    if (t22 != 0)
        goto LAB102;

LAB101:    *((unsigned int *)t4) = 1;

LAB103:    t32 = (t4 + 4);
    t27 = *((unsigned int *)t32);
    t28 = (~(t27));
    t29 = *((unsigned int *)t4);
    t30 = (t29 & t28);
    t31 = (t30 != 0);
    if (t31 > 0)
        goto LAB104;

LAB105:
LAB106:    xsi_set_current_line(118, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 5000);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 2, 0LL);
    xsi_set_current_line(119, ng0);
    t2 = (t0 + 5160);
    t3 = (t2 + 56U);
    t7 = *((char **)t3);
    t9 = (t0 + 5320);
    t11 = (t9 + 56U);
    t12 = *((char **)t11);
    t25 = ((char*)((ng3)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_minus(t4, 6, t12, 6, t25, 6);
    memset(t5, 0, 8);
    t26 = (t7 + 4);
    t32 = (t4 + 4);
    t13 = *((unsigned int *)t7);
    t14 = *((unsigned int *)t4);
    t15 = (t13 ^ t14);
    t16 = *((unsigned int *)t26);
    t17 = *((unsigned int *)t32);
    t18 = (t16 ^ t17);
    t19 = (t15 | t18);
    t20 = *((unsigned int *)t26);
    t21 = *((unsigned int *)t32);
    t22 = (t20 | t21);
    t23 = (~(t22));
    t24 = (t19 & t23);
    if (t24 != 0)
        goto LAB110;

LAB107:    if (t22 != 0)
        goto LAB109;

LAB108:    *((unsigned int *)t5) = 1;

LAB110:    t37 = (t5 + 4);
    t27 = *((unsigned int *)t37);
    t28 = (~(t27));
    t29 = *((unsigned int *)t5);
    t30 = (t29 & t28);
    t31 = (t30 != 0);
    if (t31 > 0)
        goto LAB111;

LAB112:    xsi_set_current_line(121, ng0);

LAB114:    xsi_set_current_line(122, ng0);
    t2 = (t0 + 5160);
    t3 = (t2 + 56U);
    t7 = *((char **)t3);
    t9 = ((char*)((ng3)));
    memset(t4, 0, 8);
    xsi_vlog_unsigned_add(t4, 6, t7, 6, t9, 6);
    t11 = (t0 + 5160);
    xsi_vlogvar_wait_assign_value(t11, t4, 0, 0, 6, 0LL);
    xsi_set_current_line(123, ng0);
    t2 = ((char*)((ng2)));
    t3 = (t0 + 5640);
    t7 = (t3 + 56U);
    t9 = *((char **)t7);
    memset(t5, 0, 8);
    t11 = (t5 + 4);
    t12 = (t9 + 4);
    t13 = *((unsigned int *)t9);
    t14 = (t13 >> 0);
    *((unsigned int *)t5) = t14;
    t15 = *((unsigned int *)t12);
    t16 = (t15 >> 0);
    *((unsigned int *)t11) = t16;
    t17 = *((unsigned int *)t5);
    *((unsigned int *)t5) = (t17 & 2147483647U);
    t18 = *((unsigned int *)t11);
    *((unsigned int *)t11) = (t18 & 2147483647U);
    xsi_vlogtype_concat(t4, 32, 32, 2U, t5, 31, t2, 1);
    t25 = (t0 + 5640);
    xsi_vlogvar_wait_assign_value(t25, t4, 0, 0, 32, 0LL);
    xsi_set_current_line(124, ng0);
    t2 = (t0 + 5640);
    t3 = (t2 + 56U);
    t7 = *((char **)t3);
    memset(t4, 0, 8);
    t9 = (t4 + 4);
    t11 = (t7 + 4);
    t13 = *((unsigned int *)t7);
    t14 = (t13 >> 30);
    t15 = (t14 & 1);
    *((unsigned int *)t4) = t15;
    t16 = *((unsigned int *)t11);
    t17 = (t16 >> 30);
    t18 = (t17 & 1);
    *((unsigned int *)t9) = t18;
    t12 = (t0 + 4040);
    xsi_vlogvar_wait_assign_value(t12, t4, 0, 0, 1, 0LL);

LAB113:    goto LAB96;

LAB102:    t26 = (t4 + 4);
    *((unsigned int *)t4) = 1;
    *((unsigned int *)t26) = 1;
    goto LAB103;

LAB104:    xsi_set_current_line(117, ng0);
    t33 = (t0 + 3000U);
    t37 = *((char **)t33);
    t33 = (t0 + 5800);
    t42 = (t33 + 56U);
    t43 = *((char **)t42);
    xsi_vlog_get_part_select_value(t87, 33, t43, 32, 0);
    xsi_vlogtype_concat(t86, 34, 34, 2U, t87, 33, t37, 1);
    t44 = (t0 + 5800);
    xsi_vlogvar_wait_assign_value(t44, t86, 0, 0, 34, 0LL);
    goto LAB106;

LAB109:    t33 = (t5 + 4);
    *((unsigned int *)t5) = 1;
    *((unsigned int *)t33) = 1;
    goto LAB110;

LAB111:    xsi_set_current_line(120, ng0);
    t42 = ((char*)((ng14)));
    t43 = (t0 + 4840);
    xsi_vlogvar_wait_assign_value(t43, t42, 0, 0, 3, 0LL);
    goto LAB113;

LAB119:    t26 = (t4 + 4);
    *((unsigned int *)t4) = 1;
    *((unsigned int *)t26) = 1;
    goto LAB120;

LAB121:    xsi_set_current_line(137, ng0);

LAB124:    xsi_set_current_line(138, ng0);
    t33 = (t0 + 472);
    t37 = *((char **)t33);
    memset(t10, 0, 8);
    t33 = (t37 + 4);
    t34 = *((unsigned int *)t33);
    t35 = (~(t34));
    t36 = *((unsigned int *)t37);
    t38 = (t36 & t35);
    t39 = (t38 & 4294967295U);
    if (t39 != 0)
        goto LAB125;

LAB126:    if (*((unsigned int *)t33) != 0)
        goto LAB127;

LAB128:    t43 = (t10 + 4);
    t40 = *((unsigned int *)t10);
    t41 = *((unsigned int *)t43);
    t49 = (t40 || t41);
    if (t49 > 0)
        goto LAB129;

LAB130:    t57 = *((unsigned int *)t10);
    t58 = (~(t57));
    t59 = *((unsigned int *)t43);
    t60 = (t58 || t59);
    if (t60 > 0)
        goto LAB131;

LAB132:    if (*((unsigned int *)t43) > 0)
        goto LAB133;

LAB134:    if (*((unsigned int *)t10) > 0)
        goto LAB135;

LAB136:    memcpy(t5, t88, 8);

LAB137:    t90 = (t0 + 3720);
    xsi_vlogvar_wait_assign_value(t90, t5, 0, 0, 14, 0LL);
    xsi_set_current_line(139, ng0);
    t2 = ((char*)((ng3)));
    t3 = (t0 + 3560);
    xsi_vlogvar_wait_assign_value(t3, t2, 0, 0, 1, 0LL);
    goto LAB123;

LAB125:    *((unsigned int *)t10) = 1;
    goto LAB128;

LAB127:    t42 = (t10 + 4);
    *((unsigned int *)t10) = 1;
    *((unsigned int *)t42) = 1;
    goto LAB128;

LAB129:    t44 = (t0 + 5800);
    t45 = (t44 + 56U);
    t47 = *((char **)t45);
    memset(t46, 0, 8);
    t53 = (t46 + 4);
    t61 = (t47 + 4);
    t50 = *((unsigned int *)t47);
    t51 = (t50 >> 2);
    *((unsigned int *)t46) = t51;
    t52 = *((unsigned int *)t61);
    t54 = (t52 >> 2);
    *((unsigned int *)t53) = t54;
    t55 = *((unsigned int *)t46);
    *((unsigned int *)t46) = (t55 & 16383U);
    t56 = *((unsigned int *)t53);
    *((unsigned int *)t53) = (t56 & 16383U);
    goto LAB130;

LAB131:    t62 = (t0 + 5800);
    t78 = (t62 + 56U);
    t84 = *((char **)t78);
    memset(t88, 0, 8);
    t85 = (t88 + 4);
    t89 = (t84 + 4);
    t63 = *((unsigned int *)t84);
    t64 = (t63 >> 18);
    *((unsigned int *)t88) = t64;
    t65 = *((unsigned int *)t89);
    t66 = (t65 >> 18);
    *((unsigned int *)t85) = t66;
    t67 = *((unsigned int *)t88);
    *((unsigned int *)t88) = (t67 & 16383U);
    t68 = *((unsigned int *)t85);
    *((unsigned int *)t85) = (t68 & 16383U);
    goto LAB132;

LAB133:    xsi_vlog_unsigned_bit_combine(t5, 14, t46, 14, t88, 14);
    goto LAB137;

LAB135:    memcpy(t5, t46, 8);
    goto LAB137;

}


extern void work_m_01812385433453659811_2841315590_init()
{
	static char *pe[] = {(void *)Always_63_0};
	xsi_register_didat("work_m_01812385433453659811_2841315590", "isim/tb_spi_sched_isim_beh.exe.sim/work/m_01812385433453659811_2841315590.didat");
	xsi_register_executes(pe);
}
