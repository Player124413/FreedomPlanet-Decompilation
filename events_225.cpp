#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17853()
{
    // event 2101_77
    {
        if (!(group_pause_1)) goto event_2101_77_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (3))) goto event_2101_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2101_77_end;
        if (!((global_values->get(4)) >= (3))) goto event_2101_77_end;
        global_values->set(4, 0);
        media.stop_samples();
        next_frame = 83 + 0;    
    
    }
    event_2101_77_end: ;
}
void Frames::event_func_17854()
{
    // event 2102_77
    {
        if (!(group_pause_1)) goto event_2102_77_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_2102_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2102_77_end;
        if (!((global_values->get(4)) <= (1))) goto event_2102_77_end;
        next_frame = 24 + 0;    
    
        global_values->set(4, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_2102_77_end: ;
}
void Frames::event_func_17855()
{
    // event 2103_77
    {
        if (!(group_pause_1)) goto event_2103_77_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (4))) goto event_2103_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2103_77_end;
        if (!((global_values->get(4)) >= (2))) goto event_2103_77_end;
        next_frame = 29 + 0;    
    
        global_values->set(4, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_samples();
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_2103_77_end: ;
}
void Frames::handle_frame_78_events()
{
    test_collisions_77();
    event_func_2892();
    event_func_2896();
    event_func_2900();
    event_func_2911();
    event_func_2938();
    event_func_2939();
    event_func_2940();
    event_func_2947();
    event_func_2954();
    event_func_2955();
    event_func_2956();
    event_func_2081();
    event_func_2254();
    event_func_2994();
    event_func_2395();
    event_func_2399();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
    event_func_1476();
    event_func_1477();
    event_func_1478();
    event_func_1479();
    event_func_1480();
    event_func_1481();
    event_func_1482();
    event_func_1483();
    event_func_1484();
    event_func_1485();
    event_func_1486();
    event_func_1487();
    event_func_1488();
    event_func_1489();
    event_func_1490();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_1494();
    event_func_1495();
    event_func_1496();
    event_func_1497();
    event_func_1498();
    event_func_1499();
    event_func_1500();
    event_func_1501();
    event_func_1502();
    event_func_1503();
    event_func_1504();
    event_func_1505();
    event_func_1506();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1507();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1508();
    event_func_1509();
    event_func_1510();
    event_func_1511();
    event_func_1512();
    event_func_1513();
    event_func_1514();
    event_func_1515();
    event_func_1516();
    event_func_1517();
    event_func_1518();
    event_func_1519();
    event_func_1520();
    event_func_1521();
    event_func_1522();
    event_func_1523();
    event_func_1524();
    event_func_1525();
    event_func_1526();
    event_func_1527();
    event_func_2867();
    event_func_1529();
    event_func_1530();
    event_func_1531();
    event_func_1532();
    event_func_1533();
    event_func_1534();
    event_func_1535();
    event_func_1536();
    event_func_1537();
    event_func_1538();
    event_func_1539();
    event_func_1540();
    event_func_1541();
    event_func_1542();
    event_func_1543();
    event_func_1544();
    event_func_2868();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_6318();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
    event_func_1551();
    event_func_1552();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1553();
    event_func_1554();
    event_func_1555();
    event_func_1556();
    event_func_1557();
    event_func_1558();
    event_func_1559();
    event_func_1560();
    event_func_1561();
    event_func_1562();
    event_func_1563();
    event_func_1564();
    event_func_1565();
    event_func_1566();
    event_func_1567();
    event_func_1568();
    event_func_1569();
    event_func_1570();
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_2874();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_2875();
    event_func_1593();
    event_func_2876();
    event_func_1595();
    event_func_1596();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_1610();
    event_func_1611();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    event_func_1649();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    event_func_1656();
    event_func_1657();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_2881();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_2882();
    event_func_2883();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    event_func_1691();
    event_func_2884();
    event_func_2885();
    event_func_2886();
    event_func_1695();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_1703();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1721();
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_2887();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_2888();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_2893();
    event_func_1774();
    event_func_1775();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_2894();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_2895();
    event_func_1801();
    event_func_2897();
    event_func_1804();
    event_func_1805();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_2898();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_2899();
    event_func_2901();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_2902();
    event_func_2903();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_2904();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_2909();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1851();
    event_func_1852();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1853();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1854();
    event_func_2910();
    event_func_1857();
    event_func_17055();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_1873();
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_2916();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_1901();
    event_func_1902();
    event_func_2918();
    event_func_2919();
    event_func_1905();
    event_func_2920();
    event_func_2921();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_1914();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2922();
    event_func_1916();
    event_func_2923();
    event_func_2924();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_2925();
    event_func_2926();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_1930();
    event_func_1931();
    event_func_2930();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2931();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    event_func_2937();
    event_func_2941();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2942();
    event_func_2943();
    event_func_2944();
    event_func_2945();
    event_func_2946();
    event_func_2948();
    event_func_2949();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_2950();
    event_func_2951();
    event_func_2952();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_2953();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_1972();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    event_func_2957();
    event_func_1991();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_2009();
    event_func_2010();
    event_func_2011();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_2027();
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    event_func_2049();
    event_func_2050();
    event_func_2051();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2052();
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2063();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2064();
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2070();
    event_func_2071();
    event_func_2072();
    event_func_2073();
    event_func_2074();
    event_func_2075();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2082();
    event_func_2083();
    event_func_2084();
    event_func_2085();
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2091();
    event_func_2092();
    event_func_2093();
    event_func_2094();
    event_func_2095();
    event_func_2958();
    event_func_2097();
    event_func_2959();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_2960();
    event_func_2961();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2962();
    event_func_2111();
    event_func_2963();
    event_func_2112();
    event_func_2113();
    event_func_2964();
    event_func_2114();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_2968();
    event_func_2149();
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2969();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2164();
    event_func_2165();
    event_func_2166();
    event_func_17056();
    event_func_2168();
    event_func_2971();
    event_func_2972();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2973();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    event_func_2191();
    event_func_2192();
    event_func_2193();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2194();
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    event_func_2206();
    event_func_2207();
    event_func_2208();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2209();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2210();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    event_func_2217();
    event_func_2218();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2974();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_2975();
    event_func_2224();
    event_func_2225();
    event_func_2226();
    event_func_2227();
    event_func_2228();
    event_func_2229();
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2253();
    event_func_2255();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2976();
    event_func_2977();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_2829();
    event_func_2274();
    event_func_2275();
    event_func_2978();
    event_func_2979();
    event_func_2278();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2283();
    event_func_2984();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_2998();
    event_func_2999();
    event_func_3000();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_3005();
    event_func_3006();
    event_func_3007();
    event_func_3008();
    event_func_3009();
    event_func_3010();
    event_func_3011();
    event_func_3012();
    event_func_3013();
    event_func_3014();
    event_func_3015();
    event_func_3016();
    event_func_3017();
    event_func_3018();
    event_func_3019();
    event_func_3020();
    event_func_3021();
    event_func_2322();
    event_func_2323();
    event_func_2324();
    event_func_2325();
    event_func_2326();
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_3022();
    event_func_3023();
    event_func_3024();
    event_func_3025();
    event_func_3026();
    event_func_3027();
    event_func_3028();
    event_func_2348();
    event_func_3029();
    event_func_3030();
    event_func_3031();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_3032();
    event_func_3033();
    event_func_3034();
    event_func_3035();
    event_func_2364();
    event_func_3036();
    event_func_3037();
    event_func_3038();
    event_func_3039();
    event_func_3040();
    event_func_3041();
    event_func_3042();
    event_func_3043();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_2386();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    event_func_17057();
    event_func_2418();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2429();
    event_func_2430();
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    event_func_2437();
    event_func_2427();
    event_func_2438();
    event_func_2429();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_3047();
    event_func_2443();
    event_func_3048();
    event_func_3049();
    event_func_2446();
    event_func_2447();
    event_func_2448();
    event_func_3050();
    event_func_3051();
    event_func_3052();
    event_func_3053();
    event_func_3054();
    event_func_3055();
    event_func_3056();
    event_func_3057();
    event_func_3058();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_2450();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2471();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_3067();
    event_func_3866();
    event_func_3068();
    event_func_3069();
    event_func_3070();
    event_func_3071();
    event_func_3072();
    event_func_3073();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_17058();
    event_func_17059();
    event_func_17060();
    event_func_17061();
    event_func_17062();
    event_func_17063();
    if (!group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1_end;
    event_func_17064();
    event_func_17065();
    event_func_17066();
    event_func_17067();
    event_func_17068();
    event_func_17069();
    event_func_17070();
    event_func_17071();
    event_func_17072();
    group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1_end;
    event_func_17073();
    event_func_17074();
    event_func_17075();
    event_func_17076();
    group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1_end;
    event_func_17077();
    event_func_17078();
    group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1_end;
    event_func_17079();
    event_func_17080();
    event_func_17081();
    event_func_17082();
    event_func_17083();
    event_func_17084();
    event_func_17085();
    group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1_end;
    event_func_17086();
    event_func_17087();
    event_func_17088();
    event_func_17089();
    event_func_17090();
    group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_3085();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_3086();
    event_func_3087();
    event_func_2562();
    event_func_3088();
    event_func_2564();
    event_func_3089();
    event_func_3090();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2572();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2576();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_6324();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_3092();
    event_func_3093();
    event_func_3094();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3113();
    event_func_3114();
    event_func_3115();
    event_func_4588();
    event_func_4589();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_9040();
    event_func_3131();
    event_func_9041();
    event_func_9042();
    event_func_17091();
    event_func_2620();
    event_func_17481();
    event_func_3139();
    event_func_3140();
    event_func_3141();
    event_func_3142();
    event_func_17333();
    event_func_17334();
    event_func_17335();
    event_func_17336();
    event_func_17337();
    event_func_17338();
    event_func_17339();
    event_func_17340();
    event_func_17341();
    event_func_17342();
    event_func_17343();
    event_func_17344();
    event_func_17345();
    event_func_17346();
    event_func_17347();
    event_func_17348();
    event_func_17349();
    event_func_17350();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_17351();
    event_func_17352();
    event_func_17353();
    event_func_17354();
    event_func_17355();
    event_func_17356();
    event_func_17357();
    event_func_17358();
    event_func_17359();
    event_func_17360();
    event_func_17361();
    event_func_17362();
    event_func_17363();
    event_func_17364();
    event_func_17368();
    event_func_17482();
    event_func_17483();
    event_func_17484();
    event_func_17485();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_17371();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end;
    event_func_17372();
    event_func_17373();
    event_func_17374();
    event_func_17375();
    event_func_17376();
    event_func_17377();
    event_func_17378();
    event_func_17379();
    event_func_17380();
    event_func_17381();
    event_func_17382();
    event_func_17383();
    event_func_17384();
    event_func_17385();
    event_func_17386();
    event_func_17486();
    event_func_17487();
    event_func_17488();
    event_func_17489();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_17391();
    if (!group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1) goto group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1_end;
    event_func_17490();
    event_func_17491();
    event_func_17492();
    event_func_17493();
    event_func_17494();
    event_func_17495();
    event_func_17496();
    event_func_17497();
    event_func_17498();
    event_func_17499();
    event_func_17500();
    event_func_17501();
    event_func_17502();
    event_func_17503();
    event_func_17504();
    event_func_17505();
    event_func_17506();
    event_func_17507();
    event_func_17508();
    event_func_17509();
    event_func_17510();
    event_func_17511();
    event_func_17512();
    event_func_17513();
    event_func_17514();
    event_func_17515();
    event_func_17516();
    event_func_17517();
    event_func_17518();
    event_func_17519();
    event_func_17520();
    event_func_17521();
    event_func_17522();
    event_func_17523();
    event_func_17524();
    event_func_17525();
    event_func_17526();
    event_func_17527();
    event_func_17528();
    event_func_17529();
    event_func_17530();
    event_func_17531();
    event_func_17532();
    event_func_17533();
    event_func_17534();
    event_func_17535();
    event_func_17536();
    event_func_17537();
    event_func_17538();
    event_func_17539();
    group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1) goto group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1_end;
    event_func_17540();
    event_func_17541();
    event_func_17542();
    event_func_17543();
    event_func_17544();
    event_func_17545();
    event_func_17546();
    event_func_17547();
    event_func_17548();
    event_func_17549();
    event_func_17550();
    event_func_17551();
    event_func_17552();
    event_func_17553();
    event_func_17554();
    event_func_17555();
    event_func_17556();
    event_func_17557();
    event_func_17558();
    event_func_17559();
    event_func_17560();
    event_func_17561();
    event_func_17562();
    event_func_17563();
    event_func_17564();
    event_func_17565();
    event_func_17566();
    event_func_17567();
    event_func_17568();
    event_func_17569();
    event_func_17570();
    event_func_17571();
    event_func_17572();
    event_func_17573();
    event_func_17574();
    event_func_17575();
    event_func_17576();
    event_func_17577();
    event_func_17578();
    event_func_17579();
    event_func_17580();
    event_func_17581();
    event_func_17582();
    event_func_17583();
    event_func_17584();
    event_func_17585();
    event_func_17586();
    event_func_17587();
    event_func_17588();
    event_func_17589();
    event_func_17590();
    event_func_17591();
    event_func_17592();
    event_func_17593();
    event_func_17594();
    event_func_17595();
    event_func_17596();
    event_func_17597();
    event_func_17598();
    event_func_17599();
    event_func_17600();
    event_func_17601();
    event_func_17602();
    event_func_17603();
    event_func_17604();
    event_func_17605();
    event_func_17606();
    event_func_17607();
    event_func_17608();
    event_func_17609();
    event_func_17610();
    event_func_17611();
    event_func_17612();
    event_func_17613();
    event_func_17614();
    event_func_17615();
    event_func_17616();
    event_func_17617();
    event_func_17618();
    event_func_17619();
    event_func_17620();
    event_func_17621();
    event_func_17622();
    event_func_17623();
    event_func_17624();
    event_func_17625();
    event_func_17626();
    event_func_17627();
    group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_meet_milla_1) goto group_main_engine_level_specific_methods_cutscenes_meet_milla_1_end;
    event_func_17628();
    event_func_17629();
    event_func_17630();
    event_func_17631();
    event_func_17632();
    event_func_17633();
    event_func_17634();
    event_func_17635();
    event_func_17636();
    event_func_17637();
    event_func_17638();
    event_func_17639();
    event_func_17640();
    event_func_17641();
    event_func_17642();
    event_func_17643();
    event_func_17644();
    event_func_17645();
    event_func_17646();
    event_func_17647();
    event_func_17648();
    event_func_17649();
    event_func_17650();
    event_func_17651();
    event_func_17652();
    event_func_17653();
    event_func_17654();
    event_func_17655();
    event_func_17656();
    event_func_17657();
    event_func_17658();
    event_func_17659();
    event_func_17660();
    event_func_17661();
    event_func_17662();
    event_func_17663();
    event_func_17664();
    event_func_17665();
    event_func_17666();
    event_func_17667();
    event_func_17668();
    event_func_17669();
    event_func_17670();
    event_func_17671();
    event_func_17672();
    event_func_17673();
    event_func_17674();
    event_func_17675();
    event_func_17676();
    event_func_17677();
    event_func_17678();
    event_func_17679();
    event_func_17680();
    event_func_17681();
    event_func_17682();
    event_func_17683();
    event_func_17684();
    event_func_17685();
    event_func_17686();
    event_func_17687();
    event_func_17688();
    event_func_17689();
    event_func_17690();
    event_func_17691();
    event_func_17692();
    event_func_17693();
    event_func_17694();
    event_func_17695();
    event_func_17696();
    event_func_17697();
    event_func_17698();
    event_func_17699();
    event_func_17700();
    event_func_17701();
    event_func_17702();
    event_func_17703();
    event_func_17704();
    event_func_17705();
    event_func_17706();
    event_func_17707();
    event_func_17708();
    event_func_17709();
    event_func_17710();
    event_func_17711();
    event_func_17712();
    event_func_17713();
    event_func_17714();
    event_func_17715();
    event_func_17716();
    event_func_17717();
    event_func_17718();
    event_func_17719();
    event_func_17720();
    event_func_17721();
    event_func_17722();
    event_func_17723();
    event_func_17724();
    event_func_17725();
    event_func_17726();
    event_func_17727();
    event_func_17728();
    event_func_17729();
    event_func_17730();
    event_func_17731();
    event_func_17732();
    event_func_17733();
    event_func_17734();
    event_func_17735();
    event_func_17736();
    event_func_17737();
    event_func_17738();
    event_func_17739();
    event_func_17740();
    event_func_17741();
    event_func_17742();
    event_func_17743();
    event_func_17744();
    event_func_17745();
    event_func_17746();
    event_func_17747();
    event_func_17748();
    event_func_17749();
    event_func_17750();
    event_func_17751();
    event_func_17752();
    event_func_17753();
    group_main_engine_level_specific_methods_cutscenes_meet_milla_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_cave_collapse_1) goto group_main_engine_level_specific_methods_cutscenes_cave_collapse_1_end;
    event_func_17754();
    event_func_17755();
    event_func_17756();
    event_func_17757();
    event_func_17758();
    event_func_17759();
    event_func_17760();
    event_func_17761();
    event_func_17762();
    event_func_17763();
    event_func_17764();
    event_func_17765();
    event_func_17766();
    event_func_17767();
    event_func_17768();
    event_func_17769();
    event_func_17770();
    event_func_17771();
    event_func_17772();
    event_func_17773();
    event_func_17774();
    event_func_17775();
    event_func_17776();
    event_func_17777();
    event_func_17778();
    event_func_17779();
    event_func_17780();
    event_func_17781();
    event_func_17782();
    event_func_17783();
    event_func_17784();
    event_func_17785();
    event_func_17786();
    event_func_17787();
    event_func_17788();
    event_func_17789();
    event_func_17790();
    event_func_17791();
    event_func_17792();
    event_func_17793();
    event_func_17794();
    event_func_17795();
    event_func_17796();
    event_func_17797();
    event_func_17798();
    event_func_17799();
    event_func_17800();
    event_func_17801();
    event_func_17802();
    event_func_17803();
    event_func_17804();
    event_func_17805();
    event_func_17806();
    event_func_17807();
    event_func_17808();
    event_func_17809();
    event_func_17810();
    event_func_17811();
    event_func_17812();
    event_func_17813();
    event_func_17814();
    event_func_17815();
    event_func_17816();
    event_func_17817();
    event_func_17818();
    event_func_17819();
    event_func_17820();
    event_func_17821();
    event_func_17822();
    event_func_17823();
    event_func_17824();
    event_func_17825();
    event_func_17826();
    event_func_17827();
    event_func_17828();
    event_func_17829();
    event_func_17830();
    event_func_17831();
    event_func_17832();
    event_func_17833();
    event_func_17834();
    event_func_17835();
    event_func_17836();
    event_func_17837();
    event_func_17838();
    event_func_17839();
    event_func_17840();
    event_func_17841();
    event_func_17842();
    event_func_17843();
    event_func_17844();
    event_func_17845();
    group_main_engine_level_specific_methods_cutscenes_cave_collapse_1_end: ;
    event_func_17846();
    if (!group_main_engine_interface_and_post_processing_methods_shields_1) goto group_main_engine_interface_and_post_processing_methods_shields_1_end;
    event_func_17392();
    event_func_17393();
    event_func_17394();
    event_func_17395();
    event_func_17396();
    event_func_17397();
    if (!group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1_end;
    event_func_17398();
    event_func_17399();
    event_func_17400();
    event_func_17401();
    event_func_17402();
    event_func_17403();
    event_func_17404();
    event_func_17405();
    event_func_17406();
    event_func_17407();
    event_func_17408();
    event_func_17409();
    group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1_end;
    event_func_17410();
    event_func_17411();
    event_func_17412();
    event_func_17413();
    group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1_end;
    event_func_17414();
    event_func_17415();
    group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1_end;
    event_func_17416();
    event_func_17417();
    event_func_17418();
    event_func_17419();
    event_func_17420();
    event_func_17421();
    event_func_17422();
    group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1_end;
    event_func_17423();
    event_func_17424();
    event_func_17425();
    event_func_17426();
    event_func_17427();
    event_func_17428();
    event_func_17429();
    event_func_17430();
    group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1_end: ;
    event_func_17431();
    event_func_17432();
    event_func_17433();
    event_func_17434();
    event_func_17435();
    event_func_17436();
    event_func_17437();
    event_func_17438();
    event_func_17439();
    event_func_17440();
    event_func_17441();
    group_main_engine_interface_and_post_processing_methods_shields_1_end: ;
    event_func_3370();
    event_func_3371();
    event_func_3372();
    event_func_3373();
    event_func_3374();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_4047();
    event_func_4048();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    event_func_4049();
    event_func_4050();
    event_func_4051();
    event_func_4052();
    event_func_4053();
    event_func_4054();
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
    event_func_4060();
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_17847();
    event_func_17848();
    event_func_2775();
    event_func_3387();
    event_func_3388();
    event_func_17849();
    event_func_17850();
    event_func_4113();
    event_func_17851();
    event_func_17852();
    event_func_17853();
    event_func_17854();
    event_func_17855();
    group_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    event_func_149();
    event_func_150();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_151();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_152();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    event_func_200();
    event_func_201();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    event_func_220();
    event_func_221();
    group_mac_controls_1_end: ;
    event_func_972();
    event_func_973();
    event_func_974();
    event_func_975();
    event_func_976();
    event_func_222();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_223();
    event_func_3396();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3397();
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_977();
    event_func_978();
    event_func_979();
    event_func_671();
    event_func_3398();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_78_pre_events()
{
    event_func_2781();
}
void Frames::event_func_17856()
{
    // event 1_77
    {
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_channel(32-1);
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
    }
    event_1_77_end: ;
}
void Frames::event_func_17857()
{
    // event 28_77
    {
        if (!(group_main_engine_1)) goto event_28_77_end;
        levelparallaxpiece0r_1214_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1214_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.99);
            ((SystemBox*)*it)->alterables->values.set(4, 0.94);
        }
        levelparallaxpiece1r_1215_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1215_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.95);
            ((SystemBox*)*it)->alterables->values.set(4, 0.92);
        }
        levelparallaxpiece2r_1216_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1216_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.85);
            ((SystemBox*)*it)->alterables->values.set(4, 0.85);
        }
        levelparallaxpiece3r_1217_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1217_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.4);
            ((SystemBox*)*it)->alterables->values.set(4, 0.4);
        }
        levelparallaxpiece4r_1218_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1218_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.37);
            ((SystemBox*)*it)->alterables->values.set(4, 0.36);
        }
    }
    event_28_77_end: ;
}
void Frames::event_func_17858()
{
    // event 1421_77
    {
        if (!(group_main_engine_1)) goto event_1421_77_end;
        if (!((global_values->get(4)) >= (0))) goto event_1421_77_end;
        if (!((global_values->get(4)) < (3))) goto event_1421_77_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1421_77_end: ;
}
void Frames::event_func_17859()
{
    // event 1424_77
    {
        if (!(group_main_engine_1)) goto event_1424_77_end;
        if (!((global_values->get(4)) == (0))) goto event_1424_77_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, -3200);
        if (!group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1) {
            group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1 = true;
        }
        global_values->set(1, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 4);
    }
    event_1424_77_end: ;
}
void Frames::event_func_17860()
{
    // event 1425_77
    {
        if (!(group_main_engine_1)) goto event_1425_77_end;
        if (!((global_values->get(4)) == (1))) goto event_1425_77_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, -3200);
        if (!group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1) {
            group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1 = true;
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 8);
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, 512);
    }
    event_1425_77_end: ;
}
void Frames::event_func_17861()
{
    // event 1426_77
    {
        if (!(group_main_engine_1)) goto event_1426_77_end;
        if (!((global_values->get(4)) == (2))) goto event_1426_77_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, -3200);
        if (!group_main_engine_level_specific_methods_cutscenes_meet_milla_1) {
            group_main_engine_level_specific_methods_cutscenes_meet_milla_1 = true;
        }
    }
    event_1426_77_end: ;
}
void Frames::event_func_17862()
{
    // event 1427_77
    {
        if (!(group_main_engine_1)) goto event_1427_77_end;
        if (!((global_values->get(4)) == (3))) goto event_1427_77_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, -3200);
        if (!group_main_engine_level_specific_methods_cutscenes_cave_collapse_1) {
            group_main_engine_level_specific_methods_cutscenes_cave_collapse_1 = true;
        }
        levelparallaxpiece0r_1214_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1214_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece2r_1216_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1216_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1r_1215_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1215_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece3r_1217_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1217_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece4r_1218_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1218_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(1216, 33): 'levelparallaxpiece2r_1216_instances', (1214, 33): 'levelparallaxpiece0r_1214_instances', (1218, 33): 'levelparallaxpiece4r_1218_instances', (24, 2): 'levelcardfade2_24_instances', (1217, 33): 'levelparallaxpiece3r_1217_instances', (1215, 33): 'levelparallaxpiece1r_1215_instances'}
    }
    event_1427_77_end: ;
}
void Frames::event_func_17863()
{
    // event 2048_77
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2048_77_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(478, 2): 'levelcardfade_478_instances'}
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_visible(false);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
    }
    event_2048_77_end: ;
}
void Frames::on_frame_78_start_events()
{
    event_func_17856();
    event_func_17455();
    event_func_3400();
    event_func_4741();
    event_func_17459();
    event_func_17460();
    event_func_17461();
    event_func_17462();
    event_func_17463();
    event_func_17464();
    event_func_17465();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_2797();
    event_func_2798();
    event_func_2799();
    event_func_2800();
    event_func_2801();
    event_func_2802();
    event_func_2803();
    event_func_3402();
    event_func_17857();
    event_func_3404();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3408();
    event_func_2817();
    event_func_17858();
    event_func_17859();
    event_func_17860();
    event_func_17861();
    event_func_17862();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_17863();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_78_init()
{
    index = 77;
    width = 3200;
    height = 2560;
    virtual_width = 3200;
    virtual_height = 2560;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_78_images();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &generaledge01_4035_instances, &generaledge02_4036_instances, &generaledge03_4037_instances, &generaledge04_4038_instances, &generaledge05_4039_instances, &hazardspikesup2_4050_instances, &hazardspikesright2_4051_instances, NULL};
    qualifier_9.set(38, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&caravanengine_1519_instances, NULL};
    qualifier_20.set(1, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0r_1214_instances, &levelparallaxpiece1r_1215_instances, &levelparallaxpiece2r_1216_instances, &levelparallaxpiece3r_1217_instances, &levelparallaxpiece4r_1218_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &bossclawbase_1517_instances, &breakableruins_1308_instances, &hazardspikesup2_4050_instances, &hazardspikesright2_4051_instances, &collapsingsegment1_4053_instances, &collapsingsegment2_4055_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, &generalanglechanger165_4040_instances, &generalanglechanger255_4041_instances, &generalanglechanger285_4042_instances, NULL};
    qualifier_18.set(5, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(11, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0r_1214(0, 0), 0);
    add_background_object(create_levelparallaxpiece1r_1215(0, 152), 0);
    add_background_object(create_levelparallaxpiece2r_1216(0, 200), 0);
    add_background_object(create_levelparallaxpiece3r_1217(0, 352), 0);
    add_background_object(create_levelparallaxpiece4r_1218(0, 384), 0);
    add_background_object(create_caravanplatform5_1445(2336, 592), 1);
    add_background_object(create_caravanplatform8_1397(2392, 544), 1);
    add_background_object(create_caravanplatform8_1397(2680, 544), 1);
    add_background_object(create_caravanplatform8_1397(2488, 544), 1);
    add_background_object(create_caravanplatform8_1397(2584, 544), 1);
    add_background_object(create_caravanplatform8_1397(2888, 528), 1);
    add_background_object(create_backdrop_4047(2888, 512), 1);
    add_background_object(create_caravanplatform12_1443(2864, 472), 1);
    add_background_object(create_caravanplatform12_1443(3056, 544), 1);
    add_background_object(create_caravanplatform3_1444(2400, 592), 1);
    add_background_object(create_caravanplatform3_1444(2656, 592), 1);
    add_background_object(create_caravanplatform3_1444(2592, 592), 1);
    add_background_object(create_caravanplatform3_1444(2992, 592), 1);
    add_background_object(create_caravanplatform9_1451(2720, 592), 1);
    add_background_object(create_caravanplatform_1449(2376, 592), 1);
    add_background_object(create_caravanplatform4_1446(2864, 592), 1);
    add_background_object(create_caravanplatform4_1446(2464, 592), 1);
    add_background_object(create_caravanplatform4_1446(2528, 592), 1);
    add_background_object(create_caravanplatform4_1446(2800, 592), 1);
    add_background_object(create_caravanplatform4_1446(2928, 592), 1);
    add_background_object(create_caravanplatform2_1450(2800, 552), 1);
    add_background_object(create_caravanplatform2_1450(2800, 512), 1);
    add_background_object(create_caravanplatform2_1450(2800, 472), 1);
    add_background_object(create_caravanplatform10_1453(2800, 600), 1);
    add_background_object(create_caravanplatform10_1453(2880, 600), 1);
    add_background_object(create_caravantruck_1454(2880, 472), 1);
    add_background_object(create_caravantruck3_1455(2928, 472), 1);
    add_background_object(create_caravanplatform11_1456(2856, 512), 1);
    add_background_object(create_bossclawbaseback_1457(2736, 528), 1);
    add_background_object(create_caravanplatform13_1481(2816, 512), 1);
    add_background_object(create_caravantruck2_4048(3000, 544), 1);
    add_background_object(create_caravanplatform14_1483(2800, 472), 1);
    add_background_object(create_caravanplatform14_1483(2800, 512), 1);
    add_background_object(create_caravandoor_4049(2896, 544), 1);
    add_background_object(create_caravanplatform12_1443(2864, 432), 1);
    add_background_object(create_caravanplatform11_1456(2856, 512), 1);
    add_background_object(create_caravanplatform3_1444(1184, 592), 1);
    add_background_object(create_caravanplatform3_1444(1312, 592), 1);
    add_background_object(create_caravanplatform3_1444(2272, 592), 1);
    add_background_object(create_caravanplatform3_1444(2144, 592), 1);
    add_background_object(create_caravanplatform3_1444(672, 592), 1);
    add_background_object(create_caravanplatform3_1444(800, 592), 1);
    add_background_object(create_caravanplatform3_1444(928, 592), 1);
    add_background_object(create_caravanplatform3_1444(1056, 592), 1);
    add_background_object(create_caravanplatform3_1444(1440, 592), 1);
    add_background_object(create_caravanplatform3_1444(1600, 592), 1);
    add_background_object(create_caravanplatform3_1444(1760, 592), 1);
    add_background_object(create_caravanplatform3_1444(1888, 592), 1);
    add_background_object(create_caravanplatform3_1444(2016, 592), 1);
    add_background_object(create_caravanplatform5_1445(1376, 592), 1);
    add_background_object(create_caravanplatform5_1445(864, 592), 1);
    add_background_object(create_caravanplatform5_1445(1120, 592), 1);
    add_background_object(create_caravanplatform5_1445(1824, 592), 1);
    add_background_object(create_caravanplatform5_1445(2080, 592), 1);
    add_background_object(create_caravanplatform4_1446(1248, 592), 1);
    add_background_object(create_caravanplatform4_1446(2208, 592), 1);
    add_background_object(create_caravanplatform4_1446(736, 592), 1);
    add_background_object(create_caravanplatform4_1446(992, 592), 1);
    add_background_object(create_caravanplatform4_1446(1504, 592), 1);
    add_background_object(create_caravanplatform4_1446(1696, 592), 1);
    add_background_object(create_caravanplatform4_1446(1952, 592), 1);
    add_background_object(create_caravanplatform4_1446(1536, 592), 1);
    add_background_object(create_caravanplatform4_1446(1664, 592), 1);
    add_background_object(create_caravanplatform_1449(648, 592), 1);
    add_background_object(create_caravanplatform_1449(1160, 592), 1);
    add_background_object(create_caravanplatform_1449(1416, 592), 1);
    add_background_object(create_caravanplatform_1449(904, 592), 1);
    add_background_object(create_caravanplatform_1449(1864, 592), 1);
    add_background_object(create_caravanplatform_1449(2120, 592), 1);
    add_background_object(create_caravanplatform2_1450(920, 552), 1);
    add_background_object(create_caravanplatform2_1450(1432, 552), 1);
    add_background_object(create_caravanplatform2_1450(1560, 552), 1);
    add_background_object(create_caravanplatform2_1450(1624, 552), 1);
    add_background_object(create_caravanplatform2_1450(1752, 552), 1);
    add_background_object(create_caravanplatform2_1450(1688, 552), 1);
    add_background_object(create_caravanplatform2_1450(1880, 552), 1);
    add_background_object(create_caravanplatform7_1452(816, 544), 1);
    add_background_object(create_caravanplatform7_1452(1648, 456), 1);
    add_background_object(create_caravanplatform7_1452(1696, 456), 1);
    add_background_object(create_caravanplatform7_1452(2192, 544), 1);
    add_background_object(create_caravanplatform7_1452(2240, 544), 1);
    add_background_object(create_caravanplatform7_1452(1720, 504), 1);
    add_background_object(create_caravanplatform7_1452(1000, 544), 1);
    add_background_object(create_caravanplatform7_1452(720, 544), 1);
    add_background_object(create_caravanplatform7_1452(1960, 496), 1);
    add_background_object(create_caravanplatform6_1460(768, 544), 1);
    add_background_object(create_caravanplatform6_1460(1464, 504), 1);
    add_background_object(create_caravanplatform6_1460(1624, 504), 1);
    add_background_object(create_caravanplatform6_1460(1960, 544), 1);
    add_background_object(create_caravanplatform6_1460(2144, 544), 1);
    add_background_object(create_caravanplatform6_1460(2288, 544), 1);
    add_background_object(create_caravanplatform6_1460(1672, 504), 1);
    add_background_object(create_caravanplatform6_1460(1912, 504), 1);
    add_background_object(create_caravanplatform6_1460(2008, 544), 1);
    add_background_object(create_caravanplatform13_1481(1728, 552), 1);
    add_background_object(create_caravanplatform13_1481(1664, 552), 1);
    add_object(create_npcmerc_1407(2960, 559), 1);
    add_object(create_npcmerc_1407(2928, 559), 1);
    add_object(create_yellowspringup_451(2768, 544), 1);
    add_object(create_yellowspringupleft_449(2768, 504), 1);
    add_object(create_yellowspringupleft_449(2744, 528), 1);
    add_object(create_caravanwheel_1510(2432, 640), 1);
    add_object(create_caravanwheel_1510(2688, 640), 1);
    add_object(create_caravanwheel_1510(2624, 640), 1);
    add_object(create_caravanwheel_1510(3024, 640), 1);
    add_object(create_hazardspikesup2_4050(2704, 560), 1);
    add_object(create_hazardspikesup2_4050(2392, 560), 1);
    add_object(create_hazardspikesup2_4050(2424, 560), 1);
    add_object(create_bossclawbase_1517(2760, 552), 1);
    add_object(create_caravanengine_1519(3028, 540), 1);
    add_object(create_hazardspikesright2_4051(3072, 608), 1);
    add_object(create_caravanwheel_1510(704, 640), 1);
    add_object(create_caravanwheel_1510(960, 640), 1);
    add_object(create_caravanwheel_1510(832, 640), 1);
    add_object(create_caravanwheel_1510(1088, 640), 1);
    add_object(create_caravanwheel_1510(1216, 640), 1);
    add_object(create_caravanwheel_1510(1344, 640), 1);
    add_object(create_caravanwheel_1510(1472, 640), 1);
    add_object(create_caravanwheel_1510(1632, 640), 1);
    add_object(create_caravanwheel_1510(1792, 640), 1);
    add_object(create_caravanwheel_1510(1920, 640), 1);
    add_object(create_caravanwheel_1510(2048, 640), 1);
    add_object(create_caravanwheel_1510(2176, 640), 1);
    add_object(create_caravanwheel_1510(2304, 640), 1);
    add_object(create_active_4052(3050, 664), 1);
    add_background_object(create_rmbush2_1242(2440, 1112), 2);
    add_background_object(create_cavecolumn2_1639(1008, 1576), 2);
    add_background_object(create_cavecolumn1_1638(800, 1640), 2);
    add_background_object(create_cavecolumn2_1639(600, 1712), 2);
    add_background_object(create_cavecolumn2_1639(-80, 1888), 2);
    add_background_object(create_rmcavebrick4_1558(1168, 1832), 2);
    add_background_object(create_cavecolumn1_1638(120, 1920), 2);
    add_background_object(create_cavecolumn2_1639(328, 1992), 2);
    add_background_object(create_stalactites_1562(248, 2024), 2);
    add_background_object(create_cavecolumn1_1638(528, 1976), 2);
    add_background_object(create_cavecolumn2_1639(736, 1864), 2);
    add_background_object(create_cavecolumn2_1639(920, 2008), 2);
    add_background_object(create_stalactites2_1557(376, 2008), 2);
    add_background_object(create_cavesoil26_1476(1152, 1824), 2);
    add_background_object(create_cavesoil1_1434(336, 1888), 2);
    add_background_object(create_rmbush3_1239(1536, 608), 2);
    add_background_object(create_rmbluecrystal2_1425(888, 2208), 2);
    add_background_object(create_rmbrickarch_1248(2576, 536), 2);
    add_background_object(create_rmbush3_1239(1896, 576), 2);
    add_background_object(create_rmcolumn1_1237(760, 1128), 2);
    add_background_object(create_rmbush1_1243(144, 1112), 2);
    add_background_object(create_rmcavebrick4_1558(832, 2200), 2);
    add_background_object(create_rmcavebrick5_1572(832, 2168), 2);
    add_background_object(create_column7_1466(776, 2136), 2);
    add_background_object(create_column5_1442(776, 2184), 2);
    add_background_object(create_rmcolumn2_1233(1096, 976), 2);
    add_background_object(create_rmcolumn2_1233(904, 976), 2);
    add_background_object(create_rmcolumn2_1233(2184, 976), 2);
    add_background_object(create_rmcolumn2_1233(2376, 976), 2);
    add_background_object(create_shrine1_1447(1192, 1040), 2);
    add_background_object(create_rmcolumn1_1237(2376, 1072), 2);
    add_background_object(create_rmcolumn1_1237(2184, 1072), 2);
    add_background_object(create_rmbrick18_1251(2336, 1064), 2);
    add_background_object(create_rmbrick17_1247(2248, 1064), 2);
    add_background_object(create_rmbrick16_1246(2272, 1064), 2);
    add_background_object(create_rmcolumn1_1237(1096, 1072), 2);
    add_background_object(create_rmbush3_1239(320, 1088), 2);
    add_background_object(create_rmbush1_1243(512, 1120), 2);
    add_background_object(create_rmbush2_1242(672, 1112), 2);
    add_background_object(create_rmbush3_1239(808, 1088), 2);
    add_background_object(create_rmcolumn4_1241(1096, 944), 2);
    add_background_object(create_rmcolumn1_1237(904, 1072), 2);
    add_background_object(create_rmbrick18_1251(1056, 936), 2);
    add_background_object(create_rmbrick18_1251(1056, 1064), 2);
    add_background_object(create_rmbrick17_1247(968, 936), 2);
    add_background_object(create_rmbrick17_1247(968, 1064), 2);
    add_background_object(create_rmbrick16_1246(992, 1064), 2);
    add_background_object(create_rmbrick16_1246(992, 936), 2);
    add_background_object(create_rmbrick13_1240(992, 936), 2);
    add_background_object(create_rmbrick13_1240(928, 936), 2);
    add_background_object(create_rmbrick14_1252(904, 936), 2);
    add_background_object(create_rmbrick15_1278(1120, 936), 2);
    add_background_object(create_rmcolumn4_1241(904, 944), 2);
    add_background_object(create_rmcolumn9_1287(904, 992), 2);
    add_background_object(create_soil1_1244(2560, 1184), 2);
    add_background_object(create_rmbluecrystal1_1430(808, 2192), 2);
    add_background_object(create_rmbrick4_1249(872, 1152), 2);
    add_background_object(create_rmbush3_1239(264, 592), 2);
    add_background_object(create_rmbush2_1242(1272, 440), 2);
    add_background_object(create_rmbush2_1242(1272, 552), 2);
    add_background_object(create_rmbush3_1239(1248, 496), 2);
    add_background_object(create_rmbush3_1239(1208, 576), 2);
    add_background_object(create_rmbush2_1242(960, 600), 2);
    add_background_object(create_rmbush3_1239(816, 608), 2);
    add_background_object(create_soil1_1244(752, 672), 2);
    add_background_object(create_rmbush2_1242(1168, 632), 2);
    add_background_object(create_rmbush3_1239(-48, 600), 2);
    add_background_object(create_rmbush2_1242(368, 624), 2);
    add_background_object(create_rmbush3_1239(1288, 576), 2);
    add_background_object(create_rmbush1_1243(232, 600), 2);
    add_background_object(create_soil1_1244(248, 672), 2);
    add_background_object(create_soil1_1244(0, 672), 2);
    add_background_object(create_soil1_1244(120, 672), 2);
    add_background_object(create_rmgrass4_1266(-8, 656), 2);
    add_background_object(create_rmgrass1_1256(184, 664), 2);
    add_background_object(create_rmgrass1_1256(120, 664), 2);
    add_background_object(create_soil1_1244(624, 672), 2);
    add_background_object(create_soil1_1244(376, 672), 2);
    add_background_object(create_soil1_1244(496, 672), 2);
    add_background_object(create_rmgrass4_1266(504, 656), 2);
    add_background_object(create_rmgrass1_1256(440, 664), 2);
    add_background_object(create_rmgrass1_1256(248, 664), 2);
    add_background_object(create_rmgrass1_1256(632, 664), 2);
    add_background_object(create_rmgrass1_1256(696, 664), 2);
    add_background_object(create_rmgrass4_1266(312, 656), 2);
    add_background_object(create_soil1_1244(880, 672), 2);
    add_background_object(create_rmbush2_1242(696, 600), 2);
    add_background_object(create_soil1_1244(1008, 672), 2);
    add_background_object(create_soil1_1244(1136, 672), 2);
    add_background_object(create_soil1_1244(1264, 672), 2);
    add_background_object(create_soil1_1244(1392, 672), 2);
    add_background_object(create_soil1_1244(1520, 672), 2);
    add_background_object(create_soil1_1244(1648, 672), 2);
    add_background_object(create_soil1_1244(1776, 672), 2);
    add_background_object(create_soil1_1244(1904, 672), 2);
    add_background_object(create_soil1_1244(2800, 672), 2);
    add_background_object(create_soil1_1244(3184, 544), 2);
    add_background_object(create_rmgrass1_1256(1008, 664), 2);
    add_background_object(create_rmgrass1_1256(1200, 664), 2);
    add_background_object(create_rmgrass1_1256(1392, 664), 2);
    add_background_object(create_rmgrass1_1256(1456, 664), 2);
    add_background_object(create_rmgrass1_1256(1648, 664), 2);
    add_background_object(create_rmgrass1_1256(1840, 664), 2);
    add_background_object(create_soil1_1244(512, 1184), 2);
    add_background_object(create_soil1_1244(384, 1184), 2);
    add_background_object(create_soil1_1244(384, 1312), 2);
    add_background_object(create_soil1_1244(384, 1440), 2);
    add_background_object(create_soil1_1244(512, 1312), 2);
    add_background_object(create_soil1_1244(512, 1440), 2);
    add_background_object(create_rmgrass1_1256(512, 1176), 2);
    add_background_object(create_soil1_1244(640, 1184), 2);
    add_background_object(create_soil1_1244(640, 1312), 2);
    add_background_object(create_soil1_1244(640, 1440), 2);
    add_background_object(create_soil1_1244(768, 1184), 2);
    add_background_object(create_soil1_1244(768, 1312), 2);
    add_background_object(create_soil1_1244(768, 1440), 2);
    add_background_object(create_soil1_1244(896, 1184), 2);
    add_background_object(create_soil1_1244(896, 1312), 2);
    add_background_object(create_soil1_1244(896, 1440), 2);
    add_background_object(create_rmgrass1_1256(832, 1176), 2);
    add_background_object(create_rmbrick2_1232(896, 1152), 2);
    add_background_object(create_rmbrick2_1232(960, 1152), 2);
    add_background_object(create_rmbrick6_1253(872, 1120), 2);
    add_background_object(create_rmbrick9_1262(896, 1120), 2);
    add_background_object(create_rmbrick7_1254(2432, 1120), 2);
    add_background_object(create_rmbrick3_1255(2432, 1152), 2);
    add_background_object(create_rmbrick5_1260(960, 1120), 2);
    add_background_object(create_rmplant1_1263(912, 1120), 2);
    add_background_object(create_soil11_1281(896, 1152), 2);
    add_background_object(create_soil1_1244(2432, 1184), 2);
    add_background_object(create_soil1_1244(2432, 1312), 2);
    add_background_object(create_soil1_1244(2432, 1440), 2);
    add_background_object(create_rmgrass1_1256(2432, 1176), 2);
    add_background_object(create_rmgrass1_1256(2624, 1176), 2);
    add_background_object(create_soil1_1244(2560, 1312), 2);
    add_background_object(create_soil1_1244(2560, 1440), 2);
    add_background_object(create_soil1_1244(2304, 1184), 2);
    add_background_object(create_soil1_1244(2304, 1312), 2);
    add_background_object(create_soil1_1244(2304, 1440), 2);
    add_background_object(create_rmbrick2_1232(2304, 1152), 2);
    add_background_object(create_rmbrick2_1232(2368, 1152), 2);
    add_background_object(create_rmbrick9_1262(2304, 1120), 2);
    add_background_object(create_rmbrick5_1260(2368, 1120), 2);
    add_background_object(create_soil11_1281(2304, 1152), 2);
    add_background_object(create_rmcolumn9_1287(1096, 992), 2);
    add_background_object(create_rmbrick13_1240(1056, 936), 2);
    add_background_object(create_rmbrick5_1260(928, 904), 2);
    add_background_object(create_rmbrick9_1262(992, 904), 2);
    add_background_object(create_rmbrick5_1260(1056, 904), 2);
    add_background_object(create_rmbrick6_1253(904, 904), 2);
    add_background_object(create_rmbrick7_1254(1120, 904), 2);
    add_background_object(create_soil1_1244(2176, 1184), 2);
    add_background_object(create_soil1_1244(2176, 1312), 2);
    add_background_object(create_soil1_1244(2176, 1440), 2);
    add_background_object(create_rmbrick2_1232(2176, 1152), 2);
    add_background_object(create_rmbrick2_1232(2240, 1152), 2);
    add_background_object(create_rmbrick9_1262(2176, 1120), 2);
    add_background_object(create_rmbrick5_1260(2240, 1120), 2);
    add_background_object(create_soil11_1281(2176, 1152), 2);
    add_background_object(create_soil1_1244(1152, 1184), 2);
    add_background_object(create_soil1_1244(1152, 1312), 2);
    add_background_object(create_soil1_1244(1152, 1440), 2);
    add_background_object(create_rmbrick2_1232(1152, 1152), 2);
    add_background_object(create_rmbrick2_1232(1216, 1152), 2);
    add_background_object(create_rmbrick9_1262(1152, 1120), 2);
    add_background_object(create_rmbrick5_1260(1216, 1120), 2);
    add_background_object(create_soil11_1281(1152, 1152), 2);
    add_background_object(create_soil1_1244(1024, 1184), 2);
    add_background_object(create_soil1_1244(1024, 1312), 2);
    add_background_object(create_soil1_1244(1024, 1440), 2);
    add_background_object(create_rmbrick2_1232(1024, 1152), 2);
    add_background_object(create_rmbrick2_1232(1088, 1152), 2);
    add_background_object(create_rmbrick9_1262(1024, 1120), 2);
    add_background_object(create_rmbrick5_1260(1088, 1120), 2);
    add_background_object(create_soil11_1281(1024, 1152), 2);
    add_background_object(create_rmcolumn4_1241(2376, 944), 2);
    add_background_object(create_rmbrick18_1251(2336, 936), 2);
    add_background_object(create_rmbrick17_1247(2248, 936), 2);
    add_background_object(create_rmbrick16_1246(2272, 936), 2);
    add_background_object(create_rmbrick13_1240(2272, 936), 2);
    add_background_object(create_rmbrick13_1240(2208, 936), 2);
    add_background_object(create_rmbrick14_1252(2184, 936), 2);
    add_background_object(create_rmbrick15_1278(2400, 936), 2);
    add_background_object(create_rmcolumn4_1241(2184, 944), 2);
    add_background_object(create_rmcolumn9_1287(2184, 992), 2);
    add_background_object(create_rmcolumn9_1287(2376, 992), 2);
    add_background_object(create_rmbrick13_1240(2336, 936), 2);
    add_background_object(create_rmbrick5_1260(2208, 904), 2);
    add_background_object(create_rmbrick9_1262(2272, 904), 2);
    add_background_object(create_rmbrick5_1260(2336, 904), 2);
    add_background_object(create_rmbrick6_1253(2184, 904), 2);
    add_background_object(create_rmbrick7_1254(2400, 904), 2);
    add_background_object(create_rmcolumn2_1233(1096, 1024), 2);
    add_background_object(create_rmcolumn2_1233(904, 1024), 2);
    add_background_object(create_rmcolumn2_1233(2184, 1024), 2);
    add_background_object(create_rmcolumn2_1233(2376, 1024), 2);
    add_background_object(create_rmbrick18_1251(1056, 1000), 2);
    add_background_object(create_rmbrick17_1247(968, 1000), 2);
    add_background_object(create_rmbrick16_1246(992, 1000), 2);
    add_background_object(create_rmbrick18_1251(2336, 1000), 2);
    add_background_object(create_rmbrick17_1247(2248, 1000), 2);
    add_background_object(create_rmbrick16_1246(2272, 1000), 2);
    add_background_object(create_rmgrass1_1256(704, 1176), 2);
    add_background_object(create_rmgrass1_1256(768, 1176), 2);
    add_background_object(create_rmgrass1_1256(576, 1176), 2);
    add_background_object(create_rmgrass1_1256(640, 1176), 2);
    add_background_object(create_rmgrass1_1256(384, 1176), 2);
    add_background_object(create_rmgrass1_1256(448, 1176), 2);
    add_background_object(create_soil1_1244(256, 1184), 2);
    add_background_object(create_soil1_1244(128, 1184), 2);
    add_background_object(create_soil1_1244(128, 1312), 2);
    add_background_object(create_soil1_1244(128, 1440), 2);
    add_background_object(create_soil1_1244(256, 1312), 2);
    add_background_object(create_soil1_1244(256, 1440), 2);
    add_background_object(create_rmgrass1_1256(256, 1176), 2);
    add_background_object(create_rmgrass1_1256(320, 1176), 2);
    add_background_object(create_rmgrass1_1256(128, 1176), 2);
    add_background_object(create_rmgrass1_1256(192, 1176), 2);
    add_background_object(create_soil1_1244(0, 1184), 2);
    add_background_object(create_soil1_1244(0, 1312), 2);
    add_background_object(create_soil1_1244(0, 1440), 2);
    add_background_object(create_rmgrass1_1256(0, 1176), 2);
    add_background_object(create_rmgrass1_1256(64, 1176), 2);
    add_background_object(create_rmcolumn2_1233(760, 1080), 2);
    add_background_object(create_rmcolumn3_1238(760, 1032), 2);
    add_background_object(create_soil1_1244(2032, 672), 2);
    add_background_object(create_soil1_1244(2160, 672), 2);
    add_background_object(create_rmgrass1_1256(2032, 664), 2);
    add_background_object(create_rmgrass1_1256(2096, 664), 2);
    add_background_object(create_rmgrass1_1256(2160, 664), 2);
    add_background_object(create_rmgrass1_1256(2224, 664), 2);
    add_background_object(create_soil1_1244(2672, 672), 2);
    add_background_object(create_rmgrass1_1256(2672, 664), 2);
    add_background_object(create_rmgrass1_1256(2736, 664), 2);
    add_background_object(create_rmgrass1_1256(1328, 664), 2);
    add_background_object(create_rmgrass1_1256(1264, 664), 2);
    add_background_object(create_rmgrass1_1256(1520, 664), 2);
    add_background_object(create_rmgrass1_1256(1584, 664), 2);
    add_background_object(create_rmgrass1_1256(1776, 664), 2);
    add_background_object(create_rmgrass1_1256(1712, 664), 2);
    add_background_object(create_rmgrass1_1256(1968, 664), 2);
    add_background_object(create_rmgrass1_1256(1904, 664), 2);
    add_background_object(create_soil1_1244(2288, 672), 2);
    add_background_object(create_soil1_1244(2416, 672), 2);
    add_background_object(create_rmgrass1_1256(2288, 664), 2);
    add_background_object(create_rmgrass1_1256(2352, 664), 2);
    add_background_object(create_rmgrass1_1256(2416, 664), 2);
    add_background_object(create_rmgrass1_1256(2480, 664), 2);
    add_background_object(create_rmbush3_1239(2168, 576), 2);
    add_background_object(create_soil1_1244(2544, 672), 2);
    add_background_object(create_rmgrass1_1256(2544, 664), 2);
    add_background_object(create_rmgrass1_1256(2608, 664), 2);
    add_background_object(create_rmbush2_1242(2120, 600), 2);
    add_background_object(create_rmbush2_1242(2344, 600), 2);
    add_background_object(create_rmbush2_1242(2448, 600), 2);
    add_background_object(create_rmgrass1_1256(760, 664), 2);
    add_background_object(create_rmgrass1_1256(824, 664), 2);
    add_background_object(create_rmgrass1_1256(880, 664), 2);
    add_background_object(create_rmgrass1_1256(944, 664), 2);
    add_background_object(create_rmgrass1_1256(1136, 664), 2);
    add_background_object(create_rmgrass1_1256(1072, 664), 2);
    add_background_object(create_cavecolumn1_1638(1976, 1872), 2);
    add_background_object(create_cavecolumn1_1638(1784, 1920), 2);
    add_background_object(create_cavecolumn1_1638(1632, 2016), 2);
    add_background_object(create_cavecolumn1_1638(1480, 1816), 2);
    add_background_object(create_cavecolumn1_1638(1280, 1896), 2);
    add_background_object(create_cavecolumn1_1638(1112, 1984), 2);
    add_background_object(create_rmpurplecrystal3_1667(2064, 2072), 2);
    add_background_object(create_rmpurplecrystal3_1667(1912, 2056), 2);
    add_background_object(create_rmpurplecrystal3_1667(1768, 2080), 2);
    add_background_object(create_rmpurplecrystal3_1667(1496, 2080), 2);
    add_background_object(create_rmpurplecrystal3_1667(1288, 2080), 2);
    add_background_object(create_rmpurplecrystal3_1667(1168, 2072), 2);
    add_background_object(create_rmpurplecrystal1_1668(2096, 2200), 2);
    add_background_object(create_stalactites2_1557(2176, 2048), 2);
    add_background_object(create_stalactites_1562(1984, 2056), 2);
    add_background_object(create_stalactites2_1557(1592, 2048), 2);
    add_background_object(create_stalactites_1562(1344, 2064), 2);
    add_background_object(create_rmpurplecrystal1_1668(2000, 2184), 2);
    add_background_object(create_rmpurplecrystal1_1668(1816, 2184), 2);
    add_background_object(create_rmpurplecrystal1_1668(1592, 2184), 2);
    add_background_object(create_rmpurplecrystal1_1668(1256, 2192), 2);
    add_background_object(create_rmpurplecrystal2_1669(1880, 2192), 2);
    add_background_object(create_rmpurplecrystal2_1669(1656, 2200), 2);
    add_background_object(create_rmpurplecrystal2_1669(1376, 2200), 2);
    add_background_object(create_rmpurplecrystal2_1669(1184, 2200), 2);
    add_background_object(create_rmpurplecrystal4_1670(1832, 2072), 2);
    add_background_object(create_rmpurplecrystal4_1670(1696, 2064), 2);
    add_background_object(create_rmpurplecrystal4_1670(1400, 2064), 2);
    add_background_object(create_rmpurplecrystal4_1670(1232, 2064), 2);
    add_background_object(create_cavesoil1_1434(1152, 1952), 2);
    add_background_object(create_cavesoil1_1434(1280, 1824), 2);
    add_background_object(create_cavesoil1_1434(1280, 1952), 2);
    add_background_object(create_cavesoil1_1434(1152, 2232), 2);
    add_background_object(create_cavesoil1_1434(1280, 2232), 2);
    add_background_object(create_cavesoil1_1434(1408, 1824), 2);
    add_background_object(create_cavesoil1_1434(1408, 1952), 2);
    add_background_object(create_cavesoil1_1434(1536, 1824), 2);
    add_background_object(create_cavesoil1_1434(1536, 1952), 2);
    add_background_object(create_cavesoil1_1434(1408, 2232), 2);
    add_background_object(create_cavesoil1_1434(1536, 2232), 2);
    add_background_object(create_cavesoil1_1434(1664, 1824), 2);
    add_background_object(create_cavesoil1_1434(1664, 1952), 2);
    add_background_object(create_cavesoil1_1434(1792, 1824), 2);
    add_background_object(create_cavesoil1_1434(1792, 1952), 2);
    add_background_object(create_cavesoil1_1434(1664, 2232), 2);
    add_background_object(create_cavesoil1_1434(1792, 2232), 2);
    add_background_object(create_cavesoil1_1434(1920, 1824), 2);
    add_background_object(create_cavesoil1_1434(1920, 1952), 2);
    add_background_object(create_cavesoil1_1434(2048, 1824), 2);
    add_background_object(create_cavesoil1_1434(2048, 1952), 2);
    add_background_object(create_cavesoil1_1434(1920, 2232), 2);
    add_background_object(create_cavesoil1_1434(2048, 2232), 2);
    add_background_object(create_cavesoil1_1434(2176, 2232), 2);
    add_background_object(create_cavesoil3_1463(1280, 2056), 2);
    add_background_object(create_cavesoil3_1463(1408, 2056), 2);
    add_background_object(create_cavesoil3_1463(1536, 2056), 2);
    add_background_object(create_cavesoil3_1463(1664, 2056), 2);
    add_background_object(create_cavesoil3_1463(1792, 2056), 2);
    add_background_object(create_cavesoil3_1463(1920, 2056), 2);
    add_background_object(create_cavesoil3_1463(2048, 2056), 2);
    add_background_object(create_cavesoil2_1462(1152, 2232), 2);
    add_background_object(create_cavesoil2_1462(1280, 2232), 2);
    add_background_object(create_cavesoil2_1462(1408, 2232), 2);
    add_background_object(create_cavesoil2_1462(1536, 2232), 2);
    add_background_object(create_cavesoil2_1462(1664, 2232), 2);
    add_background_object(create_cavesoil2_1462(1792, 2232), 2);
    add_background_object(create_cavesoil2_1462(1920, 2232), 2);
    add_background_object(create_cavesoil2_1462(2048, 2232), 2);
    add_background_object(create_cavesoil2_1462(2176, 2232), 2);
    add_background_object(create_cavesoil1_1434(1152, 2360), 2);
    add_background_object(create_cavesoil1_1434(1280, 2360), 2);
    add_background_object(create_cavesoil1_1434(1408, 2360), 2);
    add_background_object(create_cavesoil1_1434(1536, 2360), 2);
    add_background_object(create_cavesoil1_1434(1664, 2360), 2);
    add_background_object(create_cavesoil1_1434(1792, 2360), 2);
    add_background_object(create_cavesoil1_1434(1920, 2360), 2);
    add_background_object(create_cavesoil1_1434(2048, 2360), 2);
    add_background_object(create_cavesoil1_1434(2176, 2360), 2);
    add_background_object(create_cavesoil1_1434(2176, 1824), 2);
    add_background_object(create_cavesoil1_1434(2176, 1952), 2);
    add_background_object(create_cavesoil3_1463(2176, 2056), 2);
    add_background_object(create_cavesoil1_1434(896, 2232), 2);
    add_background_object(create_cavesoil1_1434(1024, 2232), 2);
    add_background_object(create_cavesoil2_1462(896, 2232), 2);
    add_background_object(create_cavesoil2_1462(1024, 2232), 2);
    add_background_object(create_cavesoil1_1434(896, 2360), 2);
    add_background_object(create_cavesoil1_1434(1024, 2360), 2);
    add_background_object(create_cavesoil1_1434(640, 2232), 2);
    add_background_object(create_cavesoil1_1434(768, 2232), 2);
    add_background_object(create_cavesoil2_1462(640, 2232), 2);
    add_background_object(create_cavesoil2_1462(768, 2232), 2);
    add_background_object(create_cavesoil1_1434(640, 2360), 2);
    add_background_object(create_cavesoil1_1434(768, 2360), 2);
    add_background_object(create_cavesoil1_1434(512, 2232), 2);
    add_background_object(create_cavesoil2_1462(512, 2232), 2);
    add_background_object(create_cavesoil1_1434(512, 2360), 2);
    add_background_object(create_cavesoil1_1434(256, 2232), 2);
    add_background_object(create_cavesoil1_1434(384, 2232), 2);
    add_background_object(create_cavesoil2_1462(256, 2232), 2);
    add_background_object(create_cavesoil2_1462(384, 2232), 2);
    add_background_object(create_cavesoil1_1434(256, 2360), 2);
    add_background_object(create_cavesoil1_1434(384, 2360), 2);
    add_background_object(create_cavesoil1_1434(0, 2232), 2);
    add_background_object(create_cavesoil1_1434(128, 2232), 2);
    add_background_object(create_cavesoil2_1462(0, 2232), 2);
    add_background_object(create_cavesoil2_1462(128, 2232), 2);
    add_background_object(create_cavesoil1_1434(0, 2360), 2);
    add_background_object(create_cavesoil1_1434(128, 2360), 2);
    add_background_object(create_cavesoil15_1440(-208, 1832), 2);
    add_background_object(create_cavesoil1_1434(208, 1888), 2);
    add_background_object(create_cavesoil1_1434(208, 1760), 2);
    add_background_object(create_cavesoil12_1474(-216, 1944), 2);
    add_background_object(create_cavesoil12_1474(-216, 1976), 2);
    add_background_object(create_cavesoil12_1474(-216, 1912), 2);
    add_background_object(create_cavesoil15_1440(208, 2016), 2);
    add_background_object(create_cavesoil14_1438(208, 2000), 2);
    add_background_object(create_cavesoil20_1588(-216, 1992), 2);
    add_background_object(create_cavesoil27_1428(336, 2016), 2);
    add_background_object(create_cavesoil13_1580(448, 1888), 2);
    add_background_object(create_cavesoil13_1580(448, 1920), 2);
    add_background_object(create_cavesoil13_1580(448, 1952), 2);
    add_background_object(create_cavesoil13_1580(448, 1984), 2);
    add_background_object(create_cavesoil20_1588(464, 2000), 2);
    add_background_object(create_cavesoil18_1429(336, 2000), 2);
    add_background_object(create_cavesoil1_1434(336, 1760), 2);
    add_background_object(create_cavesoil13_1580(448, 1760), 2);
    add_background_object(create_cavesoil13_1580(448, 1792), 2);
    add_background_object(create_cavesoil13_1580(448, 1824), 2);
    add_background_object(create_cavesoil13_1580(448, 1856), 2);
    add_background_object(create_cavesoil19_1584(-16, 2232), 2);
    add_background_object(create_cavesoil2_1462(1664, 1808), 2);
    add_background_object(create_cavesoil2_1462(1408, 1808), 2);
    add_background_object(create_cavesoil2_1462(1536, 1808), 2);
    add_background_object(create_cavesoil1_1434(208, 1632), 2);
    add_background_object(create_cavesoil1_1434(336, 1632), 2);
    add_background_object(create_cavesoil13_1580(448, 1632), 2);
    add_background_object(create_cavesoil13_1580(448, 1664), 2);
    add_background_object(create_cavesoil13_1580(448, 1696), 2);
    add_background_object(create_cavesoil13_1580(448, 1728), 2);
    add_background_object(create_cavesoil2_1462(1792, 1808), 2);
    add_background_object(create_cavesoil2_1462(1920, 1808), 2);
    add_background_object(create_cavesoil2_1462(2048, 1808), 2);
    add_background_object(create_cavesoil1_1434(2176, 1696), 2);
    add_background_object(create_cavesoil2_1462(1280, 1808), 2);
    add_background_object(create_cavesoil1_1434(1152, 1888), 2);
    add_background_object(create_cavesoil1_1434(-208, 1704), 2);
    add_background_object(create_cavesoil12_1474(-224, 1768), 2);
    add_background_object(create_cavesoil12_1474(-224, 1800), 2);
    add_background_object(create_cavesoil12_1474(-224, 1704), 2);
    add_background_object(create_cavesoil12_1474(-224, 1736), 2);
    add_background_object(create_cavesoil20_1588(-224, 1816), 2);
    add_background_object(create_cavesoil19_1584(-224, 1688), 2);
    add_background_object(create_cavesoil2_1462(-208, 1688), 2);
    add_background_object(create_cavesoil14_1438(-208, 1816), 2);
    add_background_object(create_cavesoil12_1474(1152, 1880), 2);
    add_background_object(create_cavesoil24_1477(1152, 1808), 2);
    add_background_object(create_cavesoil12_1474(1152, 1912), 2);
    add_background_object(create_cavesoil12_1474(1152, 1944), 2);
    add_background_object(create_cavesoil12_1474(1152, 1976), 2);
    add_background_object(create_cavesoil12_1474(1152, 2008), 2);
    add_background_object(create_cavesoil12_1474(1152, 2040), 2);
    add_background_object(create_cavesoil3_1463(1152, 2056), 2);
    add_background_object(create_rmbluecrystal1_1430(304, 2192), 2);
    add_background_object(create_rmcavebrick4_1558(144, 2200), 2);
    add_background_object(create_rmcavebrick4_1558(144, 2168), 2);
    add_background_object(create_rmcavebrick5_1572(144, 2136), 2);
    add_background_object(create_rmbluecrystal2_1425(256, 2176), 2);
    add_background_object(create_column5_1442(200, 2184), 2);
    add_background_object(create_column6_1465(200, 2152), 2);
    add_background_object(create_column7_1466(200, 2120), 2);
    add_background_object(create_column5_1442(88, 2184), 2);
    add_background_object(create_column6_1465(88, 2136), 2);
    add_background_object(create_column7_1466(88, 2088), 2);
    add_background_object(create_column5_1442(384, 2184), 2);
    add_background_object(create_column7_1466(384, 2136), 2);
    add_background_object(create_column5_1442(496, 2184), 2);
    add_background_object(create_column6_1465(496, 2136), 2);
    add_background_object(create_column7_1466(496, 2088), 2);
    add_background_object(create_rmcavebrick4_1558(1168, 1800), 2);
    add_background_object(create_rmcavebrick5_1572(1168, 1704), 2);
    add_background_object(create_rmcavebrick4_1558(1168, 1768), 2);
    add_background_object(create_rmcavebrick4_1558(1168, 1736), 2);
    add_background_object(create_rmcavebrick5_1572(1280, 1744), 2);
    add_background_object(create_rmcavebrick4_1558(1280, 1776), 2);
    add_background_object(create_rmcavebrick4_1558(720, 2200), 2);
    add_background_object(create_rmcavebrick4_1558(720, 2168), 2);
    add_background_object(create_rmcavebrick5_1572(720, 2104), 2);
    add_background_object(create_column5_1442(664, 2184), 2);
    add_background_object(create_column6_1465(664, 2136), 2);
    add_background_object(create_column7_1466(664, 2040), 2);
    add_background_object(create_column6_1465(664, 2088), 2);
    add_background_object(create_rmcavebrick4_1558(720, 2136), 2);
    add_background_object(create_rmbluecrystal1_1430(584, 2176), 2);
    add_background_object(create_soil1_1244(2928, 672), 2);
    add_background_object(create_soil1_1244(3056, 672), 2);
    add_background_object(create_rmgrass1_1256(2864, 664), 2);
    add_background_object(create_rmgrass1_1256(2928, 664), 2);
    add_background_object(create_rmgrass1_1256(2800, 664), 2);
    add_background_object(create_rmgrass1_1256(2992, 664), 2);
    add_background_object(create_rmbush3_1239(2736, 576), 2);
    add_background_object(create_rmbush2_1242(2920, 600), 2);
    add_background_object(create_soil1_1244(3184, 672), 2);
    add_background_object(create_rmgrass1_1256(3056, 664), 2);
    add_background_object(create_rmgrass1_1256(3120, 664), 2);
    add_background_object(create_soil1_1244(2816, 1184), 2);
    add_background_object(create_soil1_1244(2688, 1184), 2);
    add_background_object(create_soil1_1244(2688, 1312), 2);
    add_background_object(create_soil1_1244(2688, 1440), 2);
    add_background_object(create_rmgrass1_1256(2688, 1176), 2);
    add_background_object(create_rmgrass1_1256(2880, 1176), 2);
    add_background_object(create_soil1_1244(2816, 1312), 2);
    add_background_object(create_soil1_1244(2816, 1440), 2);
    add_background_object(create_rmgrass1_1256(2752, 1176), 2);
    add_background_object(create_rmgrass1_1256(2816, 1176), 2);
    add_background_object(create_rmbush3_1239(2640, 1088), 2);
    add_background_object(create_soil1_1244(3072, 1184), 2);
    add_background_object(create_soil1_1244(2944, 1184), 2);
    add_background_object(create_soil1_1244(2944, 1312), 2);
    add_background_object(create_soil1_1244(2944, 1440), 2);
    add_background_object(create_rmgrass1_1256(2944, 1176), 2);
    add_background_object(create_rmgrass1_1256(3136, 1176), 2);
    add_background_object(create_soil1_1244(3072, 1312), 2);
    add_background_object(create_soil1_1244(3072, 1440), 2);
    add_background_object(create_rmgrass1_1256(3008, 1176), 2);
    add_background_object(create_rmgrass1_1256(3072, 1176), 2);
    add_background_object(create_rmbush2_1242(2744, 1112), 2);
    add_background_object(create_rmbush3_1239(2976, 1088), 2);
    add_background_object(create_soil1_1244(2048, 1184), 2);
    add_background_object(create_soil1_1244(2048, 1312), 2);
    add_background_object(create_soil1_1244(2048, 1440), 2);
    add_background_object(create_rmbrick2_1232(2048, 1152), 2);
    add_background_object(create_rmbrick2_1232(2112, 1152), 2);
    add_background_object(create_rmbrick9_1262(2048, 1120), 2);
    add_background_object(create_rmbrick5_1260(2112, 1120), 2);
    add_background_object(create_soil11_1281(2048, 1152), 2);
    add_background_object(create_rmcolumn2_1233(1800, 976), 2);
    add_background_object(create_rmcolumn2_1233(1992, 976), 2);
    add_background_object(create_rmcolumn1_1237(1992, 1072), 2);
    add_background_object(create_rmcolumn1_1237(1800, 1072), 2);
    add_background_object(create_rmbrick18_1251(1952, 1064), 2);
    add_background_object(create_rmbrick17_1247(1864, 1064), 2);
    add_background_object(create_rmbrick16_1246(1888, 1064), 2);
    add_background_object(create_soil1_1244(1920, 1184), 2);
    add_background_object(create_soil1_1244(1920, 1312), 2);
    add_background_object(create_soil1_1244(1920, 1440), 2);
    add_background_object(create_rmbrick2_1232(1920, 1152), 2);
    add_background_object(create_rmbrick2_1232(1984, 1152), 2);
    add_background_object(create_rmbrick9_1262(1920, 1120), 2);
    add_background_object(create_rmbrick5_1260(1984, 1120), 2);
    add_background_object(create_soil11_1281(1920, 1152), 2);
    add_background_object(create_soil1_1244(1792, 1184), 2);
    add_background_object(create_soil1_1244(1792, 1312), 2);
    add_background_object(create_soil1_1244(1792, 1440), 2);
    add_background_object(create_rmbrick2_1232(1792, 1152), 2);
    add_background_object(create_rmbrick2_1232(1856, 1152), 2);
    add_background_object(create_rmbrick9_1262(1792, 1120), 2);
    add_background_object(create_rmbrick5_1260(1856, 1120), 2);
    add_background_object(create_soil11_1281(1792, 1152), 2);
    add_background_object(create_rmcolumn4_1241(1992, 944), 2);
    add_background_object(create_rmbrick18_1251(1952, 936), 2);
    add_background_object(create_rmbrick17_1247(1864, 936), 2);
    add_background_object(create_rmbrick16_1246(1888, 936), 2);
    add_background_object(create_rmbrick13_1240(1888, 936), 2);
    add_background_object(create_rmbrick13_1240(1824, 936), 2);
    add_background_object(create_rmbrick14_1252(1800, 936), 2);
    add_background_object(create_rmbrick15_1278(2016, 936), 2);
    add_background_object(create_rmcolumn4_1241(1800, 944), 2);
    add_background_object(create_rmcolumn9_1287(1800, 992), 2);
    add_background_object(create_rmcolumn9_1287(1992, 992), 2);
    add_background_object(create_rmbrick13_1240(1952, 936), 2);
    add_background_object(create_rmbrick5_1260(1824, 904), 2);
    add_background_object(create_rmbrick9_1262(1888, 904), 2);
    add_background_object(create_rmbrick5_1260(1952, 904), 2);
    add_background_object(create_rmbrick6_1253(1800, 904), 2);
    add_background_object(create_rmbrick7_1254(2016, 904), 2);
    add_background_object(create_rmcolumn2_1233(1800, 1024), 2);
    add_background_object(create_rmcolumn2_1233(1992, 1024), 2);
    add_background_object(create_rmbrick18_1251(1952, 1000), 2);
    add_background_object(create_rmbrick17_1247(1864, 1000), 2);
    add_background_object(create_rmbrick16_1246(1888, 1000), 2);
    add_background_object(create_soil1_1244(1664, 1184), 2);
    add_background_object(create_soil1_1244(1664, 1312), 2);
    add_background_object(create_soil1_1244(1664, 1440), 2);
    add_background_object(create_rmbrick2_1232(1664, 1152), 2);
    add_background_object(create_rmbrick2_1232(1728, 1152), 2);
    add_background_object(create_rmbrick9_1262(1664, 1120), 2);
    add_background_object(create_rmbrick5_1260(1728, 1120), 2);
    add_background_object(create_soil11_1281(1664, 1152), 2);
    add_background_object(create_rmcolumn2_1233(1416, 976), 2);
    add_background_object(create_rmcolumn2_1233(1608, 976), 2);
    add_background_object(create_rmcolumn1_1237(1608, 1072), 2);
    add_background_object(create_rmcolumn1_1237(1416, 1072), 2);
    add_background_object(create_rmbrick18_1251(1568, 1064), 2);
    add_background_object(create_rmbrick17_1247(1480, 1064), 2);
    add_background_object(create_rmbrick16_1246(1504, 1064), 2);
    add_background_object(create_soil1_1244(1536, 1184), 2);
    add_background_object(create_soil1_1244(1536, 1312), 2);
    add_background_object(create_soil1_1244(1536, 1440), 2);
    add_background_object(create_rmbrick2_1232(1536, 1152), 2);
    add_background_object(create_rmbrick2_1232(1600, 1152), 2);
    add_background_object(create_rmbrick9_1262(1536, 1120), 2);
    add_background_object(create_rmbrick5_1260(1600, 1120), 2);
    add_background_object(create_soil11_1281(1536, 1152), 2);
    add_background_object(create_soil1_1244(1408, 1184), 2);
    add_background_object(create_soil1_1244(1408, 1312), 2);
    add_background_object(create_soil1_1244(1408, 1440), 2);
    add_background_object(create_rmbrick2_1232(1408, 1152), 2);
    add_background_object(create_rmbrick2_1232(1472, 1152), 2);
    add_background_object(create_rmbrick9_1262(1408, 1120), 2);
    add_background_object(create_rmbrick5_1260(1472, 1120), 2);
    add_background_object(create_soil11_1281(1408, 1152), 2);
    add_background_object(create_rmcolumn4_1241(1608, 944), 2);
    add_background_object(create_rmbrick18_1251(1568, 936), 2);
    add_background_object(create_rmbrick17_1247(1480, 936), 2);
    add_background_object(create_rmbrick16_1246(1504, 936), 2);
    add_background_object(create_rmbrick13_1240(1504, 936), 2);
    add_background_object(create_rmbrick13_1240(1440, 936), 2);
    add_background_object(create_rmbrick14_1252(1416, 936), 2);
    add_background_object(create_rmbrick15_1278(1632, 936), 2);
    add_background_object(create_rmcolumn4_1241(1416, 944), 2);
    add_background_object(create_rmcolumn9_1287(1416, 992), 2);
    add_background_object(create_rmcolumn9_1287(1608, 992), 2);
    add_background_object(create_rmbrick13_1240(1568, 936), 2);
    add_background_object(create_rmbrick5_1260(1440, 904), 2);
    add_background_object(create_rmbrick9_1262(1504, 904), 2);
    add_background_object(create_rmbrick5_1260(1568, 904), 2);
    add_background_object(create_rmbrick6_1253(1416, 904), 2);
    add_background_object(create_rmbrick7_1254(1632, 904), 2);
    add_background_object(create_rmcolumn2_1233(1416, 1024), 2);
    add_background_object(create_rmcolumn2_1233(1608, 1024), 2);
    add_background_object(create_rmbrick18_1251(1568, 1000), 2);
    add_background_object(create_rmbrick17_1247(1480, 1000), 2);
    add_background_object(create_rmbrick16_1246(1504, 1000), 2);
    add_background_object(create_soil1_1244(1280, 1184), 2);
    add_background_object(create_soil1_1244(1280, 1312), 2);
    add_background_object(create_soil1_1244(1280, 1440), 2);
    add_background_object(create_rmbrick2_1232(1280, 1152), 2);
    add_background_object(create_rmbrick2_1232(1344, 1152), 2);
    add_background_object(create_rmbrick9_1262(1280, 1120), 2);
    add_background_object(create_rmbrick5_1260(1344, 1120), 2);
    add_background_object(create_soil11_1281(1280, 1152), 2);
    add_background_object(create_rmgrass1_1256(2496, 1176), 2);
    add_background_object(create_rmgrass1_1256(2560, 1176), 2);
    add_object(create_collapsingsegment1_4053(207, 2023), 2);
    add_object(create_gongshield_650(1024, 1104), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(3200, 85), 2);
    add_object(create_playerstartingpoint_375(45, 637), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_laddertop_374(-460, 327), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_npcgong_651(1024, 1104), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectjumppad_547(3064, -208), 2);
    add_object(create_objectfuel_545(-412, 308), 2);
    add_object(create_guiweaponslot_472(136, -40), 2);
    add_object(create_mrstumpy_4054(232, 648), 2);
    add_object(create_monitorcrate_426(768, 120), 2);
    add_object(create_layerobject_10(-208, 448), 2);
    add_object(create_npcneera_2589(999, 883), 2);
    add_object(create_collapsingsegment2_4055(1008, 2087), 2);
    add_object(create_breakableruins_1613(1968, 2024), 2);
    add_object(create_breakableruins_1613(1840, 2024), 2);
    add_object(create_breakableruins_1613(1904, 2024), 2);
    add_object(create_breakableruins_1613(1776, 2024), 2);
    add_object(create_dialogdata_4056(-128, 472), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_cavesoil1_1434(256, 2232), 3);
    add_background_object(create_cavesoil1_1434(0, 2232), 3);
    add_background_object(create_cavesoil1_1434(128, 2232), 3);
    add_background_object(create_cavesoil2_1462(256, 2232), 3);
    add_background_object(create_cavesoil2_1462(0, 2232), 3);
    add_background_object(create_cavesoil2_1462(128, 2232), 3);
    add_background_object(create_cavesoil1_1434(1152, 2232), 3);
    add_background_object(create_cavesoil1_1434(1280, 2232), 3);
    add_background_object(create_cavesoil1_1434(1408, 2232), 3);
    add_background_object(create_cavesoil1_1434(1536, 2232), 3);
    add_background_object(create_cavesoil1_1434(1664, 2232), 3);
    add_background_object(create_cavesoil1_1434(1792, 2232), 3);
    add_background_object(create_cavesoil1_1434(1920, 2232), 3);
    add_background_object(create_cavesoil1_1434(2048, 2232), 3);
    add_background_object(create_cavesoil1_1434(2176, 2232), 3);
    add_background_object(create_cavesoil2_1462(1152, 2232), 3);
    add_background_object(create_cavesoil2_1462(1280, 2232), 3);
    add_background_object(create_cavesoil2_1462(1408, 2232), 3);
    add_background_object(create_cavesoil2_1462(1536, 2232), 3);
    add_background_object(create_cavesoil2_1462(1664, 2232), 3);
    add_background_object(create_cavesoil2_1462(1792, 2232), 3);
    add_background_object(create_cavesoil2_1462(1920, 2232), 3);
    add_background_object(create_cavesoil2_1462(2048, 2232), 3);
    add_background_object(create_cavesoil2_1462(2176, 2232), 3);
    add_background_object(create_cavesoil1_1434(896, 2232), 3);
    add_background_object(create_cavesoil1_1434(1024, 2232), 3);
    add_background_object(create_cavesoil2_1462(896, 2232), 3);
    add_background_object(create_cavesoil2_1462(1024, 2232), 3);
    add_background_object(create_cavesoil1_1434(640, 2232), 3);
    add_background_object(create_cavesoil1_1434(768, 2232), 3);
    add_background_object(create_cavesoil2_1462(640, 2232), 3);
    add_background_object(create_cavesoil2_1462(768, 2232), 3);
    add_background_object(create_cavesoil1_1434(512, 2232), 3);
    add_background_object(create_cavesoil2_1462(512, 2232), 3);
    add_background_object(create_cavesoil1_1434(384, 2232), 3);
    add_background_object(create_cavesoil2_1462(384, 2232), 3);
    add_background_object(create_cavesoil1_1434(2048, 1824), 3);
    add_background_object(create_cavesoil1_1434(2048, 1952), 3);
    add_background_object(create_cavesoil3_1463(2048, 2056), 3);
    add_background_object(create_cavesoil2_1462(2048, 1808), 3);
    add_background_object(create_cavesoil1_1434(1920, 1952), 3);
    add_background_object(create_cavesoil3_1463(1920, 2056), 3);
    add_background_object(create_cavesoil1_1434(1792, 1952), 3);
    add_background_object(create_cavesoil3_1463(1792, 2056), 3);
    add_background_object(create_cavesoil1_1434(1664, 1952), 3);
    add_background_object(create_cavesoil3_1463(1664, 2056), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generaledge01_4035(-168, 16), 5);
    add_object(create_generaledge02_4036(-168, 16), 5);
    add_object(create_generaledge03_4037(-168, 16), 5);
    add_object(create_generaledge04_4038(-168, 16), 5);
    add_object(create_generaledge05_4039(-168, 16), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_generalanglechanger165_4040(-152, 48), 5);
    add_object(create_generalanglechanger255_4041(-128, 48), 5);
    add_object(create_generalanglechanger285_4042(-104, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_347(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-366, 13), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2768, -73), 5);
    add_object(create_cameralimitbossleft_438(2608, -192), 5);
    add_object(create_cameralimitbossright_439(2927, -192), 5);
    add_object(create_cameralimitbosstop_440(2768, -312), 5);
    add_object(create_cameratriggerboss_441(2624, -200), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_147(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_353(-433, 134), 5);
    add_object(create_sparkle2_350(-401, 103), 5);
    add_object(create_sparkle3_351(-369, 103), 5);
    add_object(create_sparkle4_352(-337, 103), 5);
    add_object(create_controllermusic_136(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_basementlight_4057(1784, 2000), 5);
    add_object(create_sarassteampluginfreedomplanet_26(-232, -88), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(306, -29), 6);
    add_object(create_guitimermilli2_378(298, -29), 6);
    add_object(create_guitimers_379(282, -29), 6);
    add_object(create_guitimers2_380(274, -29), 6);
    add_object(create_guitimerm_381(258, -29), 6);
    add_object(create_guitimerm2_382(250, -29), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(112, -40), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, -48), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_locationname_587(16, 192), 6);
    add_object(create_mapdata2_32(-432, 240), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_voice_running = false;
    loop_voice_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_77, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_77, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_77, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_77, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_77, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_77, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_77, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_77, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_77, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_77, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_77, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_77, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_77, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_77, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_77, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_77, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_77, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_77, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_77, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_77, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_77, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_77, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_77, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_77, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_77, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_77, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_77, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_77, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_77, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_77, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_77, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_77, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_77, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_77, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_77, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_77, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_77, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_77, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_77, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_77, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_77, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_77, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_77, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_77, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_77, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_77, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_77, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_77, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_77, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_77, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_77, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_77, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_77, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_77, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1747_76 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1 = false;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    once_condition_1428_77 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1779_77 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1457_13 = loop_count;
    once_condition_1751_77 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1530_77 = loop_count;
    not_always_64_0 = loop_count;
    not_always_1156_14 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1820_76 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1703_16 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    group_main_engine_level_specific_methods_cutscenes_cave_collapse_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_150_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1 = false;
    not_always_1716_76 = loop_count;
    not_always_1715_77 = loop_count;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1718_77 = loop_count;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1 = false;
    not_always_1723_76 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1 = false;
    every_822_13 = 0.0f;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1 = false;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1616_36 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_66_0 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    once_condition_40_14 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_level_specific_methods_cutscenes_meet_milla_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_450_13 = loop_count;
    not_always_52_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_1719_77 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_1836_77 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_1630_77 = loop_count;
    not_always_1542_77 = loop_count;
    not_always_140_0 = loop_count;
    not_always_608_14 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1717_77 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1720_77 = loop_count;
    not_always_1720_76 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    once_condition_1546_77 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1817_76 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1716_77 = loop_count;
    not_always_95_0 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1340_14 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1430_13 = loop_count;
    not_always_1300_76 = loop_count;
    not_always_1719_76 = loop_count;
    not_always_1702_16 = loop_count;
    not_always_1804_76 = loop_count;
    not_always_1804_77 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_17864()
{
    // event 1768_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1768_78_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_outdoor_ogg_141, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1768_78_end: ;
}
void Frames::loop_play_music_5_78()
{
    event_func_17864();
}
void Frames::event_func_17865()
{
    // event 1769_78
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1769_78_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_teamwork_ogg_285, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1769_78_end: ;
}
void Frames::loop_play_music_6_78()
{
    event_func_17865();
}
void Frames::event_func_17866()
{
    // event 1557_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1557_78_end;
        if (!((global_values->get(26)) == (0))) goto event_1557_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1557_78_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1557_78_end: ;
}
void Frames::event_func_17867()
{
    // event 1558_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1558_78_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1558_78_end: ;
}
void Frames::event_func_17868()
{
    // event 1559_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1559_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1559_78_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1559_78_end: ;
}
void Frames::event_func_17869()
{
    // event 1600_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1600_78_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1600_78_end: ;
}
void Frames::loop_voice_78()
{
    event_func_17866();
    event_func_17867();
    event_func_17868();
    event_func_17869();
}
void Frames::loop_wrapper_sound_kick1_78(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_78(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_78(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_78(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_78(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_46();
}
void Frames::loop_wrapper_sound_dig2_78(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_78(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_78(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_46();
}
void Frames::loop_wrapper_process_call_fadeout_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_46();
}
void Frames::loop_wrapper_process_call_reset_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_46();
}
void Frames::loop_wrapper_sound_hurt2_78(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_78(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_78(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_78(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_78(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_78(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_46();
}
void Frames::loop_wrapper_play_music_2_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_46();
}
void Frames::loop_wrapper_sound_attack1_78(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_78(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_78(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_78(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_78(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_46();
}
void Frames::loop_wrapper_play_music_0_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_46();
}
void Frames::loop_wrapper_process_call_lock_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_46();
}
void Frames::loop_wrapper_play_music_3_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_46();
}
void Frames::loop_wrapper_play_music_4_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_46();
}
void Frames::loop_wrapper_play_music_5_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_78();
}
void Frames::loop_wrapper_play_music_6_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_78();
}
void Frames::loop_wrapper_sound_go0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_46();
}
void Frames::loop_wrapper_process_call_me_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_46();
}
void Frames::loop_wrapper_play_music_7_78(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_68();
}
void Frames::loop_wrapper_process_call_unqueue_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_46();
}
void Frames::loop_wrapper_sound_cyclone0_78(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_78(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_46();
}
void Frames::test_collisions_78()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_17870()
{
    // event 1431_78
    {
        if (!(group_main_engine_1)) goto event_1431_78_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1431_78_end;
        enemytotematic_3228_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3228_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1431_78_end: ;
}
void Frames::event_func_17871()
{
    // event 1455_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1455_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1455_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2670);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 970);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_550_instances));
            if (parent == NULL) goto pos_end_1455_78_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -80, parent->get_y() + 0);
            pos_end_1455_78_0: ;
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_550_instances));
            if (parent == NULL) goto pos_end_1455_78_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -160, parent->get_y() + 0);
            pos_end_1455_78_1: ;
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_550_instances));
            if (parent == NULL) goto pos_end_1455_78_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -200, parent->get_y() + 0);
            pos_end_1455_78_2: ;
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1455_78_end: ;
}
void Frames::event_func_17872()
{
    // event 1456_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1456_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1456_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1456_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1456_78_end: ;
}
void Frames::event_func_17873()
{
    // event 1457_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1457_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1457_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_550_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+4);
    }
    event_1457_78_end: ;
}
void Frames::event_func_17874()
{
    // event 1458_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1458_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1458_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) goto event_1458_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_550_instances))->force_frame(18);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1458_78_end: ;
}
void Frames::event_func_17875()
{
    // event 1459_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1459_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (1))) goto event_1459_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1459_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_550_instances))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1459_78_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1459_78_end: ;
}
void Frames::event_func_17876()
{
    // event 1460_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1460_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (1))) goto event_1460_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1460_78_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcshellduck_550_instances))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1460_78_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1460_78_end: ;
}
void Frames::event_func_17877()
{
    // event 1461_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1461_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (1))) goto event_1461_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1461_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_550_instances))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1461_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1461_78_end: ;
}
void Frames::event_func_17878()
{
    // event 1462_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1462_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (1))) goto event_1462_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1462_78_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcshellduck_550_instances))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1462_78_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1462_78_end: ;
}
void Frames::event_func_17879()
{
    // event 1463_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1463_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (1))) goto event_1463_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1463_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_550_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1463_78_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1463_78_end: ;
}
void Frames::event_func_17880()
{
    // event 1464_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1464_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (1))) goto event_1464_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) <= (2))) goto event_1464_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcshellduck_550_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1464_78_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1464_78_end: ;
}
void Frames::event_func_17881()
{
    // event 1465_78
    bool or_result_1465_78 = false;
    bool or_temp_result_1465_78_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1465_78_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1465_78_0_end;
        or_result_1465_78 = true;
        or_temp_result_1465_78_0 = true;
    }
    or_event_1465_78_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1465_78_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1465_78
    bool or_temp_result_1465_78_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1465_78_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1465_78_1_end;
        or_result_1465_78 = true;
        or_temp_result_1465_78_1 = true;
    }
    or_event_1465_78_1_end: ;
    if (or_temp_result_1465_78_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1465_78
    bool or_temp_result_1465_78_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto or_event_1465_78_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1465_78_2_end;
        or_result_1465_78 = true;
        or_temp_result_1465_78_2 = true;
        or_event_1465_78_2_end: ;
        if (or_temp_result_1465_78_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1465_78) goto or_final_or_event_1465_78_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1465_78_0 || or_temp_result_1465_78_1 || or_temp_result_1465_78_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1465_78_2_end: ;
}
void Frames::event_func_17882()
{
    // event 1466_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1466_78_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1466_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1466_78_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1466_78_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1466_78_end: ;
}
void Frames::event_func_17883()
{
    // event 1467_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1467_78_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1467_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1467_78_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1467_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcshellduck_550_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1467_78_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1467_78_end: ;
}
void Frames::event_func_17884()
{
    // event 1468_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1468_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1468_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1468_78_end: ;
}
void Frames::event_func_17885()
{
    // event 1469_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1469_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1469_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (15))) goto event_1469_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1469_78_end: ;
}
void Frames::event_func_17886()
{
    // event 1470_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1470_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1470_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (30))) goto event_1470_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1470_78_end: ;
}
void Frames::event_func_17887()
{
    // event 1471_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1471_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (3))) goto event_1471_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1471_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(9);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1471_78_end: ;
}
void Frames::event_func_17888()
{
    // event 1472_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1472_78_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1472_78_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (2))) goto event_1472_78_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1472_78_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1472_78_end: ;
}
void Frames::event_func_17889()
{
    // event 1473_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1473_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1473_78_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 3);
    }
    event_1473_78_end: ;
}
void Frames::event_func_17890()
{
    // event 1474_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1474_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (5))) goto event_1474_78_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1474_78_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 4);
        SavedSelection extra_playerskinmilla_463_instances(playerskinmilla_463_instances);
        // Problem objs: set([(463, 2)])
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {(463, 2): 'extra_playerskinmilla_463_instances'}
        // {(463, 2): 'extra_playerskinmilla_463_instances'}
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (SavedIterator it(extra_playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1474_78_end: ;
}
void Frames::event_func_17891()
{
    // event 1475_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1475_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1475_78_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (776))) goto event_1475_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 1);
    }
    event_1475_78_end: ;
}
void Frames::event_func_17892()
{
    // event 1476_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1476_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1476_78_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (840))) goto event_1476_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 1);
    }
    event_1476_78_end: ;
}
void Frames::event_func_17893()
{
    // event 1477_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1477_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1477_78_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (760))) goto event_1477_78_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
    }
    event_1477_78_end: ;
}
void Frames::event_func_17894()
{
    // event 1478_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1478_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1478_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1478_78_end: ;
}
void Frames::event_func_17895()
{
    // event 1479_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1479_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1479_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (160))) goto event_1479_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_1479_78_end: ;
}
void Frames::event_func_17896()
{
    // event 1480_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1480_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1480_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1480_78_end: ;
}
void Frames::event_func_17897()
{
    // event 1481_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1481_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1481_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1481_78_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 8);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcgong_651_instances, it.current_index, default_active_instance))->get_y()+1);
            ((Active*)*it)->set_x(2600);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcgong_651_instances, it.current_index, default_active_instance))->get_y()+1);
            ((Active*)*it)->set_x(2680);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(npcgong_651_instances, it.current_index, default_active_instance))->get_y()+1);
            ((Active*)*it)->set_x(((Active*)get_instance(npcgong_651_instances, it.current_index, default_active_instance))->get_x()+160);
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->set_y(((Active*)get_instance(npcgong_651_instances, default_active_instance))->get_y());
        ((Active*)get_instance(npcshellduck_550_instances))->set_x(2500);
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1481_78_end: ;
}
void Frames::event_func_17898()
{
    // event 1482_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1482_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1482_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 700);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1482_78_end: ;
}
void Frames::event_func_17899()
{
    // event 1483_78
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1483_78_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1483_78_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1483_78_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1483_78_end: ;
}
